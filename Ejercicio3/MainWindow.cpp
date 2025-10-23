#include "MainWindow.h"
#include "ui_MainWindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Texto de setup en etiquetas
    ui->etiquetaCapital->setText("N/A");
    ui->etiquetaIdioma->setText("N/A");

    ui->listaPaises->addItem("Peru");
    ui->listaPaises->addItem("Japan");
    ui->listaPaises->addItem("France");
    ui->listaPaises->addItem("Brazil");
}

MainWindow::~MainWindow()
{
    delete ui;
}
