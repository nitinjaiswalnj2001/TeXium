#include "MainWindow.h"

#include <QApplication>
#include <QTimer>

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);
    app.setApplicationName(QStringLiteral("TeXium"));

    texium::desktop::MainWindow window;

    if (window.windowTitle() != QStringLiteral("TeXium")) {
        return 1;
    }

    if (window.currentMode() != texium::desktop::MainWindow::WorkspaceMode::SourceAndPdf) {
        return 2;
    }

    window.setWorkspaceMode(texium::desktop::MainWindow::WorkspaceMode::Visual);
    if (window.currentMode() != texium::desktop::MainWindow::WorkspaceMode::Visual) {
        return 3;
    }

    window.setWorkspaceMode(texium::desktop::MainWindow::WorkspaceMode::SourceAndPdf);
    if (window.currentMode() != texium::desktop::MainWindow::WorkspaceMode::SourceAndPdf) {
        return 4;
    }

    window.show();
    QTimer::singleShot(0, &app, &QApplication::quit);
    return app.exec();
}
