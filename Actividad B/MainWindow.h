#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QVector>
#include "Task.h"

QT_BEGIN_NAMESPACE
namespace Ui
{
    class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void addTask();

    // Nuevo para agregar tareas
    void onTaskUpdated(const QString &taskName, bool completed);

    // Nuevo Slot de eliminacion
    // Es como que la tarea pide ser eliminada
    void removeTask(Task *task);

private:
    Ui::MainWindow *ui;
    // Nuevo: Registro de tareas creadas
    QVector<Task *> tasks;
};
#endif // MAINWINDOW_H
