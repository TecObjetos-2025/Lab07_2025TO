#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QListWidgetItem>
#include <QMap>
#include <QString>

struct DatosPais
{
    QString capital;
    QString idioma;
};

QT_BEGIN_NAMESPACE namespace Ui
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
    // Slot para manejar la seleccion de pais
    void onPaisSeleccionado(QListWidgetItem *item);

private:
    Ui::MainWindow *ui;

    // Mapa de datos de paises
    QMap<QString, DatosPais> datosPaises;

    // Ayudas para limpiar y actualizar la UI
    void poblarDatosPaises();
    void poblarListaPaises();
};
#endif // MAINWINDOW_H
