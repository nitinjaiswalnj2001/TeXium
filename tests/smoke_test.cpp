#include "MainWindow.h"

#include <QAction>
#include <QApplication>
#include <QMenu>
#include <QMenuBar>
#include <QStatusBar>
#include <QTimer>

#include <iostream>

namespace {

QAction* findActionByText(QMenuBar* menuBar, const QString& text) {
    for (QAction* topAction : menuBar->actions()) {
        if (QMenu* menu = topAction->menu()) {
            for (QAction* action : menu->actions()) {
                if (action->text() == text) {
                    return action;
                }
            }
        }
    }
    return nullptr;
}

int fail(const char* message) {
    std::cerr << "TeXiumSmokeTest FAILED: " << message << '\n';
    return 1;
}

} // namespace

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);
    app.setApplicationName(QStringLiteral("TeXium"));

    texium::desktop::MainWindow window;

    if (window.windowTitle() != QStringLiteral("TeXium")) {
        return fail("MainWindow title is not 'TeXium'");
    }

    if (window.currentMode() != texium::desktop::MainWindow::WorkspaceMode::SourceAndPdf) {
        return fail("Default workspace mode is not SourceAndPdf");
    }

    QAction* sourcePdfAction = findActionByText(
        window.menuBar(), QStringLiteral("&Source + PDF Mode (Placeholder)"));
    QAction* visualAction = findActionByText(
        window.menuBar(), QStringLiteral("&Visual Mode (Placeholder)"));

    if (!sourcePdfAction || !visualAction) {
        return fail("Could not locate View mode menu actions");
    }

    if (!sourcePdfAction->isChecked() || visualAction->isChecked()) {
        return fail("Initial checked state of mode actions is inconsistent");
    }

    if (window.statusBar()->currentMessage() != QStringLiteral("Mode: Source + PDF (Placeholder)")) {
        return fail("Initial status bar message is incorrect");
    }

    // Switch to Visual mode via menu action
    visualAction->trigger();
    if (window.currentMode() != texium::desktop::MainWindow::WorkspaceMode::Visual) {
        return fail("Triggering Visual action did not switch mode to Visual");
    }
    if (sourcePdfAction->isChecked() || !visualAction->isChecked()) {
        return fail("Checked state inconsistent after switching to Visual mode");
    }
    if (window.statusBar()->currentMessage() != QStringLiteral("Mode: Visual (Placeholder)")) {
        return fail("Status bar message incorrect in Visual mode");
    }

    // Switch back to Source + PDF mode via menu action
    sourcePdfAction->trigger();
    if (window.currentMode() != texium::desktop::MainWindow::WorkspaceMode::SourceAndPdf) {
        return fail("Triggering Source + PDF action did not switch mode back");
    }
    if (!sourcePdfAction->isChecked() || visualAction->isChecked()) {
        return fail("Checked state inconsistent after switching back to Source + PDF");
    }
    if (window.statusBar()->currentMessage() != QStringLiteral("Mode: Source + PDF (Placeholder)")) {
        return fail("Status bar message incorrect after switching back to Source + PDF");
    }

    window.show();
    QTimer::singleShot(0, &app, &QApplication::quit);
    return app.exec();
}
