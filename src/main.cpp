#include <QApplication>
#include <QMainWindow>
#include <QMenuBar>
#include <QMenu>
#include <QAction>
#include <QLabel>
#include <QVBoxLayout>
#include <QWidget>
#include <QStatusBar>
#include <QFileDialog>
#include <QFileInfo>

class MainWindow : public QMainWindow {
public:
    MainWindow() {
        resize(1000, 700);
        setWindowTitle("MixOiQt - тестовое окно");

        auto *central = new QWidget;
        auto *layout  = new QVBoxLayout(central);
        label_ = new QLabel("Готово к загрузке CSV!");
        label_->setAlignment(Qt::AlignCenter);
        layout->addWidget(label_);
        setCentralWidget(central);

        auto *fileMenu = menuBar()->addMenu("Файл");
        auto *openAct  = fileMenu->addAction("Выбрать CSV...");
        auto *exitAct  = fileMenu->addAction("Выход");

        connect(openAct, &QAction::triggered, this, &MainWindow::openCsv);
        connect(exitAct, &QAction::triggered, this, &MainWindow::close);

        statusBar()->showMessage("Готово");
    }

private:
    void openCsv() {
        const QString path = QFileDialog::getOpenFileName(
            this, "Выбор CSV файла", {}, "CSV файлы (*.csv);;Все файлы (*.*)");
        if (path.isEmpty())
            return;

        label_->setText("Загружен: " + QFileInfo(path).fileName());
        statusBar()->showMessage("Файл: " + path, 5000);
    }

    QLabel *label_ = nullptr;
};

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    MainWindow w;
    w.show();
    return app.exec();
}
