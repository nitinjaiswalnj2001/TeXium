#pragma once

#include <QMainWindow>

class QStackedWidget;
class QAction;

namespace texium::desktop {

class MainWindow final : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget* parent = nullptr);
    ~MainWindow() override = default;

    enum class WorkspaceMode {
        SourceAndPdf = 0,
        Visual = 1
    };

    WorkspaceMode currentMode() const;
    void setWorkspaceMode(WorkspaceMode mode);

private:
    void setupMenus();
    void setupWorkspace();
    void setupStatusBar();

    QStackedWidget* workspaceStack_ = nullptr;
    QAction* sourcePdfAction_ = nullptr;
    QAction* visualAction_ = nullptr;
};

} // namespace texium::desktop
