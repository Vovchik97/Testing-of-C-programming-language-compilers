import sys
import subprocess
import tempfile
from pathlib import Path
from collections import defaultdict

from PyQt5.QtWidgets import (
    QApplication, QWidget, QVBoxLayout, QPushButton, QTextEdit,
    QTabWidget, QTableWidget, QTableWidgetItem, QFileDialog,
    QHeaderView, QSplitter
)
from PyQt5.QtCore import Qt
from matplotlib.backends.backend_qt5agg import FigureCanvasQTAgg as FigureCanvas
from matplotlib.figure import Figure

class TestRunner(QWidget):
    CATEGORY_COLORS = {
        "Passed": "green",
        "Failed": "orange",
        "Compile error": "red",
        "Mixed": "blue",
        "Timeout/no output": "purple",
        "Runtime error": "grey"
    }

    def __init__(self):
        super().__init__()
        self.setWindowTitle("C Test Runner")
        self.resize(1000, 700)
        self.layout = QVBoxLayout()
        self.setLayout(self.layout)

        # Кнопки
        self.folder_button = QPushButton("Выбрать папку с тестами")
        self.folder_button.clicked.connect(self.select_folder)
        self.layout.addWidget(self.folder_button)

        self.run_button = QPushButton("Запустить все тесты")
        self.run_button.clicked.connect(self.run_tests)
        self.layout.addWidget(self.run_button)

        # Splitter для вкладок и логов
        self.splitter = QSplitter(Qt.Vertical)
        self.layout.addWidget(self.splitter)

        # Вкладки с таблицами и диаграммами
        self.tabs = QTabWidget()
        self.splitter.addWidget(self.tabs)

        # Логи внизу
        self.log_output = QTextEdit()
        self.log_output.setReadOnly(True)
        self.splitter.addWidget(self.log_output)

        # Изначально лог занимает меньше места
        self.splitter.setSizes([500, 200])

        self.test_folder = None
        self.test_results = defaultdict(list)

    def select_folder(self):
        folder = QFileDialog.getExistingDirectory(self, "Выберите папку с тестами")
        if folder:
            self.test_folder = Path(folder)
            self.log_output.append(f"Выбрана папка: {self.test_folder}")

    def run_tests(self):
        if not self.test_folder:
            self.log_output.append("Сначала выберите папку с тестами!")
            return

        self.log_output.append("Запуск всех тестов...\n")
        self.test_results.clear()
        self.tabs.clear()

        test_files = list(self.test_folder.rglob("*.c"))
        if not test_files:
            self.log_output.append("Тесты не найдены!")
            return

        for test_file in test_files:
            group = test_file.parent.name
            result = self.run_single_test(test_file)
            self.test_results[group].append((test_file.name, result.capitalize()))

        self.plot_results()
        self.log_output.append("Все тесты выполнены.\n")

    def run_single_test(self, test_file: Path):
        # Используем временную директорию, все obj и exe будут там и удалятся автоматически
        with tempfile.TemporaryDirectory() as tmpdirname:
            tmp_path = Path(tmpdirname)
            exe_file = tmp_path / (test_file.stem + ".exe")
            obj_file = tmp_path / (test_file.stem + ".obj")

            # Компиляция
            compile_cmd = f'cl /nologo /EHsc "{test_file}" /Fo"{obj_file}" /Fe"{exe_file}"'
            try:
                compile_process = subprocess.run(compile_cmd, shell=True,
                                                 capture_output=True, text=True)
                if compile_process.returncode != 0:
                    return "Compile error"
            except Exception:
                return "Compile error"

            # Запуск exe
            try:
                run_process = subprocess.run(str(exe_file), shell=True,
                                             capture_output=True, text=True, timeout=5)
                output = run_process.stdout.lower()
                if run_process.returncode != 0:
                    return "Runtime error"
                if not output.strip():
                    return "Timeout/no output"
                if "ok" in output and "false" in output:
                    return "Mixed"
                elif "ok" in output:
                    return "Passed"
                elif "false" in output:
                    return "Failed"
                else:
                    return "Failed"
            except subprocess.TimeoutExpired:
                return "Timeout/no output"
            except Exception:
                return "Runtime error"

    def plot_results(self):
        all_results = []
        for group, group_results in self.test_results.items():
            all_results.extend([(group, name, res) for name, res in group_results])
        self.add_tab("Все тесты", all_results)

        for group, results in self.test_results.items():
            group_data = [(group, name, res) for name, res in results]
            self.add_tab(group, group_data)

    def add_tab(self, name, results):
        tab = QWidget()
        layout = QVBoxLayout()
        tab.setLayout(layout)

        counts = defaultdict(int)
        for _, _, r in results:
            counts[r] += 1

        fig = Figure(figsize=(5, 4))
        canvas = FigureCanvas(fig)
        ax = fig.add_subplot(111)

        labels = []
        sizes = []
        colors = []

        for category in ["Passed", "Failed", "Compile error", "Mixed", "Timeout/no output", "Runtime error"]:
            if counts.get(category):
                labels.append(f"{category} ({counts[category]})")
                sizes.append(counts[category])
                colors.append(self.CATEGORY_COLORS[category])

        def autopct(pct, allvals=sizes):
            return f"{pct:.1f}%"

        ax.pie(sizes, labels=labels, autopct=autopct, startangle=90, colors=colors)
        ax.axis('equal')
        ax.set_title(f"Результаты: {name}")
        layout.addWidget(canvas)

        table = QTableWidget()
        table.setColumnCount(3)
        table.setHorizontalHeaderLabels(["Группа", "Файл", "Результат"])
        table.setRowCount(len(results))
        for i, (group, fname, res) in enumerate(results):
            table.setItem(i, 0, QTableWidgetItem(group))
            table.setItem(i, 1, QTableWidgetItem(fname))
            table.setItem(i, 2, QTableWidgetItem(res))

        table.horizontalHeader().setSectionResizeMode(QHeaderView.Stretch)
        layout.addWidget(table)

        self.tabs.addTab(tab, name)


if __name__ == "__main__":
    app = QApplication(sys.argv)
    window = TestRunner()
    window.show()
    sys.exit(app.exec_())
