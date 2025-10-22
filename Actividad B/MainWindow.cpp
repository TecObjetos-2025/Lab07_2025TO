#include "MainWindow.h"
#include "ui_MainWindow.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this); // Cargar la UI diseñada

    // Conectar señal clicked() de addTaskButton
    // al slot 'addTask()' de 'this'
    connect(ui->addTaskButton, &QPushButton::clicked,
            this, &MainWindow::addTask);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// Implementacion de Slot personalizado
// ACTUALIZADO
void MainWindow::addTask()
{
    // Pasar mainWindow como Padre
    Task *newTask = new Task(this);

    // Conectar senial de nueva taera a Slot de MainWindow
    connect(newTask, &Task::taskChanged,
            this, &MainWindow::onTaskUpdated);

    // Conexion de Eliminacion
    connect(newTask, &Task::removed,
            this, &MainWindow::removeTask);

    // Insertar antes del espaciador
    ui->tasksLayout->insertWidget(ui->tasksLayout->count() - 2, newTask);

    // Anadir a registro de tareas
    tasks.append(newTask);
};

// SLOT para ACTUALIZAR
// Cada ves que cada tarea cambia, emite 'taskChanged'
void MainWindow::onTaskUpdated(const QString &taskName, bool completed)
{
    // 'sender()' Cual fue el objeto que envio la senial
    Task *task = qobject_cast<Task *>(sender());
    if (!task)
        return; // No debería pasar

    // Cual es el evento recibido
    qDebug() << "EVENTO RECIBIDO (desde MainWindow):";
    qDebug() << "   Nombre Tarea:" << taskName;
    qDebug() << "   Completada:" << completed;
}

// SLOT para ELIMINAR
void MainWindow::removeTask(Task *task)
{
    // Quitar de registro
    tasks.removeOne(task);

    // Quitar widget de la interfaz
    ui->tasksLayout->removeWidget(task);

    // Eliminacion segura para eventos
    task->deleteLater();

    qDebug() << "Tarea eliminada";
}