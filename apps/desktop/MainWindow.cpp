#include "MainWindow.h"

#include <QAction>
#include <QActionGroup>
#include <QApplication>
#include <QFont>
#include <QKeySequence>
#include <QLabel>
#include <QMenu>
#include <QMenuBar>
#include <QStackedWidget>
#include <QStatusBar>
#include <QVBoxLayout>
#include <QWidget>

namespace texium::desktop {

namespace {

QWidget* createModePlaceholder(const QString& title, const QString& description, QWidget* parent) {
    auto* container = new QWidget(parent);
    auto* layout = new QVBoxLayout(container);
    layout->setAlignment(Qt::AlignCenter);

    auto* titleLabel = new QLabel(title, container);
    QFont titleFont = titleLabel->font();
    titleFont.setPointSize(titleFont.pointSize() + 4);
    titleFont.setBold(true);
    titleLabel->setFont(titleFont);
    titleLabel->setAlignment(Qt::AlignCenter);

    auto* descLabel = new QLabel(description, container);
    descLabel->setAlignment(Qt::AlignCenter);
    descLabel->setWordWrap(true);

    layout->addWidget(titleLabel);
    layout->addWidget(descLabel);
    return container;
}

} // namespace

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent) {
    setWindowTitle(QStringLiteral("TeXium"));
    resize(1024, 720);

    setupWorkspace();
    setupMenus();
    setupStatusBar();
    setWorkspaceMode(WorkspaceMode::SourceAndPdf);
}

MainWindow::WorkspaceMode MainWindow::currentMode() const {
    return workspaceStack_->currentIndex() == 1
        ? WorkspaceMode::Visual
        : WorkspaceMode::SourceAndPdf;
}

void MainWindow::setWorkspaceMode(WorkspaceMode mode) {
    const int index = (mode == WorkspaceMode::Visual) ? 1 : 0;
    workspaceStack_->setCurrentIndex(index);

    if (mode == WorkspaceMode::Visual) {
        visualAction_->setChecked(true);
        statusBar()->showMessage(QStringLiteral("Mode: Visual (Placeholder)"));
    } else {
        sourcePdfAction_->setChecked(true);
        statusBar()->showMessage(QStringLiteral("Mode: Source + PDF (Placeholder)"));
    }
}

void MainWindow::setupMenus() {
    auto* fileMenu = menuBar()->addMenu(QStringLiteral("&File"));
    auto* exitAction = fileMenu->addAction(QStringLiteral("E&xit"));
    exitAction->setShortcut(QKeySequence::Quit);
    connect(exitAction, &QAction::triggered, qApp, &QApplication::quit);

    auto* viewMenu = menuBar()->addMenu(QStringLiteral("&View"));
    auto* modeGroup = new QActionGroup(this);

    sourcePdfAction_ = viewMenu->addAction(QStringLiteral("&Source + PDF Mode (Placeholder)"));
    sourcePdfAction_->setCheckable(true);
    modeGroup->addAction(sourcePdfAction_);
    connect(sourcePdfAction_, &QAction::triggered, this, [this]() {
        setWorkspaceMode(WorkspaceMode::SourceAndPdf);
    });

    visualAction_ = viewMenu->addAction(QStringLiteral("&Visual Mode (Placeholder)"));
    visualAction_->setCheckable(true);
    modeGroup->addAction(visualAction_);
    connect(visualAction_, &QAction::triggered, this, [this]() {
        setWorkspaceMode(WorkspaceMode::Visual);
    });

    menuBar()->addMenu(QStringLiteral("&Help"));
}

void MainWindow::setupWorkspace() {
    workspaceStack_ = new QStackedWidget(this);

    auto* sourcePdfPlaceholder = createModePlaceholder(
        QStringLiteral("Source + PDF Mode (Placeholder)"),
        QStringLiteral("LaTeX source editor and PDF preview are not implemented in TASK 00A."),
        workspaceStack_);

    auto* visualPlaceholder = createModePlaceholder(
        QStringLiteral("Visual Mode (Placeholder)"),
        QStringLiteral("WYSIWYG visual editing is not implemented in TASK 00A."),
        workspaceStack_);

    workspaceStack_->addWidget(sourcePdfPlaceholder);
    workspaceStack_->addWidget(visualPlaceholder);
    setCentralWidget(workspaceStack_);
}

void MainWindow::setupStatusBar() {
    statusBar()->showMessage(QStringLiteral("Ready"));
}

} // namespace texium::desktop
