#include <QApplication>
#include <QMainWindow>

auto main(int argc, char *argv[]) -> int {
    QApplication app(argc, argv);
    QMainWindow window;
    window.resize(800, 600);
    window.show();
    return app.exec();
}
