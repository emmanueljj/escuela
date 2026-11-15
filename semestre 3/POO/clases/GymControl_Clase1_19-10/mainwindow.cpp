#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QStringList>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
      ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // La interfaz visual está definida en mainwindow.ui.
    // Este archivo solamente conecta los botones existentes.
    connect(ui->btnInicio, &QPushButton::clicked,
            this, [this]() { mostrarPagina(0); });
    connect(ui->btnSocios, &QPushButton::clicked,
            this, [this]() { mostrarPagina(1); });
    connect(ui->btnMembresias, &QPushButton::clicked,
            this, [this]() { mostrarPagina(2); });
    connect(ui->btnPagos, &QPushButton::clicked,
            this, [this]() { mostrarPagina(3); });
    connect(ui->btnAsistencias, &QPushButton::clicked,
            this, [this]() { mostrarPagina(4); });
    connect(ui->btnReportes, &QPushButton::clicked,
            this, [this]() { mostrarPagina(5); });

    connect(ui->btnTarjetaSocios, &QPushButton::clicked,
            this, [this]() { mostrarPagina(1); });
    connect(ui->btnTarjetaMembresias, &QPushButton::clicked,
            this, [this]() { mostrarPagina(2); });
    connect(ui->btnTarjetaPagos, &QPushButton::clicked,
            this, [this]() { mostrarPagina(3); });
    connect(ui->btnTarjetaAsistencias, &QPushButton::clicked,
            this, [this]() { mostrarPagina(4); });

    mostrarPagina(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::mostrarPagina(int indice)
{
    if (indice < 0 || indice >= ui->stackedWidget->count()) {
        return;
    }

    ui->stackedWidget->setCurrentIndex(indice);

    const QStringList titulos = {
        "Inicio", "Socios", "Membresías",
        "Pagos", "Asistencias", "Reportes"
    };

    ui->labelTituloPagina->setText(titulos.at(indice));
}