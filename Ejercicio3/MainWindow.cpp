#include "MainWindow.h"
#include "ui_MainWindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Rellenar mapa de datos de paises
    poblarDatosPaises();

    // Usar los datos para rellenar lista
    poblarListaPaises();

    // Texto de setup en etiquetas
    ui->etiquetaCapital->setText("N/A");
    ui->etiquetaIdioma->setText("N/A");

    // Conectar señal de seleccion de item al slot
    connect(ui->listaPaises, &QListWidget::itemClicked,
            this, &MainWindow::onPaisSeleccionado);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// Implementacion de Helpers
void MainWindow::poblarDatosPaises()
{
    datosPaises.insert("Argentina", {"Buenos Aires", "Español"});
    datosPaises.insert("Brasil", {"Brasilia", "Portugués"});
    datosPaises.insert("Canadá", {"Ottawa", "Inglés y Francés"});
    datosPaises.insert("Japón", {"Tokio", "Japonés"});
    datosPaises.insert("Alemania", {"Berlín", "Alemán"});
}

void MainWindow::poblarListaPaises()
{
    // Obtener las claves
    QStringList paises = datosPaises.keys();

    paises.sort(); // Ordenar alfabéticamente

    ui->listaPaises->addItems(paises);
}

// Implementacion de Slot
void MainWindow::onPaisSeleccionado(QListWidgetItem *item)
{
    QString paisSeleccionado = item->text();

    // Buscar datos en el mapa
    if (datosPaises.contains(paisSeleccionado))
    {
        DatosPais datos = datosPaises.value(paisSeleccionado);

        // Actualizar etiquetas
        ui->etiquetaCapital->setText(datos.capital);
        ui->etiquetaIdioma->setText(datos.idioma);
    }
}
