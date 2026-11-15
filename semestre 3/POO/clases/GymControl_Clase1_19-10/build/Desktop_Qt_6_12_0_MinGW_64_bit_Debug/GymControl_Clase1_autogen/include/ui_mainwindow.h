/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *layoutPrincipal;
    QFrame *frameMenu;
    QVBoxLayout *layoutMenu;
    QLabel *DICIS_GYM;
    QLabel *labelSubmarca;
    QLabel *labelLogo;
    QSpacerItem *spacerMenuTop;
    QPushButton *btnInicio;
    QPushButton *btnSocios;
    QPushButton *btnMembresias;
    QPushButton *btnPagos;
    QPushButton *btnAsistencias;
    QPushButton *btnReportes;
    QSpacerItem *spacerMenuBottom;
    QLabel *labelVersion;
    QVBoxLayout *layoutContenido;
    QHBoxLayout *layoutBarraSuperior;
    QLabel *labelTituloPagina;
    QSpacerItem *spacerBarra;
    QLabel *labelUsuario;
    QStackedWidget *stackedWidget;
    QWidget *paginaInicio;
    QVBoxLayout *layoutInicio;
    QFrame *frameBienvenida;
    QVBoxLayout *layoutBienvenida;
    QLabel *labelBienvenida;
    QLabel *labelDescripcion;
    QGridLayout *layoutTarjetas;
    QFrame *frameTarjetaSocios;
    QVBoxLayout *layoutTarjetaSocios;
    QLabel *labelTarjetaSocios;
    QLabel *labelDescSocios;
    QPushButton *btnTarjetaSocios;
    QFrame *frameTarjetaMembresias;
    QVBoxLayout *layoutTarjetaMembresias;
    QLabel *labelTarjetaMembresias;
    QLabel *labelDescMembresias;
    QPushButton *btnTarjetaMembresias;
    QFrame *frameTarjetaPagos;
    QVBoxLayout *layoutTarjetaPagos;
    QLabel *labelTarjetaPagos;
    QLabel *labelDescPagos;
    QPushButton *btnTarjetaPagos;
    QFrame *frameTarjetaAsistencias;
    QVBoxLayout *layoutTarjetaAsistencias;
    QLabel *labelTarjetaAsistencias;
    QLabel *labelDescAsistencias;
    QPushButton *btnTarjetaAsistencias;
    QSpacerItem *spacerInicio;
    QWidget *paginaSocios;
    QVBoxLayout *layoutPaginaSocios;
    QLabel *labelTituloSocios;
    QLabel *labelSociosDesc;
    QWidget *paginaMembresias;
    QVBoxLayout *layoutPaginaMembresias;
    QLabel *labelTituloMembresias;
    QLabel *labelMembresiasDesc;
    QWidget *paginaPagos;
    QVBoxLayout *layoutPaginaPagos;
    QLabel *labelTituloPagos;
    QLabel *labelPagosDesc;
    QWidget *paginaAsistencias;
    QVBoxLayout *layoutPaginaAsistencias;
    QLabel *labelTituloAsistencias;
    QLabel *labelAsistenciasDesc;
    QWidget *paginaReportes;
    QVBoxLayout *layoutPaginaReportes;
    QLabel *labelTituloReportes;
    QLabel *labelReportesDesc;
    QLabel *labelPie;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1120, 720);
        MainWindow->setMinimumSize(QSize(900, 600));
        MainWindow->setStyleSheet(QString::fromUtf8("\n"
"QMainWindow, QWidget { background:#f4f7fb; color:#17243a; font-family:\"Segoe UI\",Arial; font-size:10pt; }\n"
"QFrame#frameMenu { background:#1e2b3d; border:none; }\n"
"QLabel#labelMarca { color:white; font-size:16pt; font-weight:bold; }\n"
"QLabel#labelSubmarca, QLabel#labelVersion { color:#bdc9d8; }\n"
"QPushButton#btnInicio, QPushButton#btnSocios, QPushButton#btnMembresias, QPushButton#btnPagos, QPushButton#btnAsistencias, QPushButton#btnReportes { background:#2b3b50; color:white; text-align:left; padding:10px; border:0; border-radius:6px; min-height:22px; }\n"
"QPushButton#btnInicio:hover, QPushButton#btnSocios:hover, QPushButton#btnMembresias:hover, QPushButton#btnPagos:hover, QPushButton#btnAsistencias:hover, QPushButton#btnReportes:hover { background:#3b587a; }\n"
"QFrame#frameBienvenida, QFrame#frameTarjetaSocios, QFrame#frameTarjetaMembresias, QFrame#frameTarjetaPagos, QFrame#frameTarjetaAsistencias { background:white; border:1px solid #dce4ef; border-radius:10px; }\n"
"QLabel#labelBienvenida, Q"
                        "Label#labelTarjetaSocios, QLabel#labelTarjetaMembresias, QLabel#labelTarjetaPagos, QLabel#labelTarjetaAsistencias, QLabel#labelTituloModulo { color:#163d73; font-size:14pt; font-weight:bold; }\n"
"QPushButton#btnTarjetaSocios, QPushButton#btnTarjetaMembresias, QPushButton#btnTarjetaPagos, QPushButton#btnTarjetaAsistencias { background:#2368c4; color:white; border:0; border-radius:6px; padding:8px 12px; }\n"
"QLabel#labelTituloPagina { color:#142744; font-size:18pt; font-weight:bold; }\n"
"QLabel#labelPie, QLabel#labelUsuario { color:#61718a; }\n"
"   "));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        layoutPrincipal = new QHBoxLayout(centralwidget);
        layoutPrincipal->setSpacing(0);
        layoutPrincipal->setObjectName("layoutPrincipal");
        layoutPrincipal->setContentsMargins(0, 0, 0, 0);
        frameMenu = new QFrame(centralwidget);
        frameMenu->setObjectName("frameMenu");
        frameMenu->setMinimumSize(QSize(205, 0));
        frameMenu->setMaximumSize(QSize(205, 16777215));
        layoutMenu = new QVBoxLayout(frameMenu);
        layoutMenu->setObjectName("layoutMenu");
        layoutMenu->setContentsMargins(16, 22, 16, 16);
        DICIS_GYM = new QLabel(frameMenu);
        DICIS_GYM->setObjectName("DICIS_GYM");
        QPalette palette;
        QBrush brush(QColor(255, 255, 255, 255));
        brush.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::WindowText, brush);
        QBrush brush1(QColor(0, 0, 0, 0));
        brush1.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Window, brush1);
        QBrush brush2(QColor(255, 255, 255, 128));
        brush2.setStyle(Qt::BrushStyle::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::PlaceholderText, brush2);
#endif
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::WindowText, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Window, brush1);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::PlaceholderText, brush2);
#endif
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::WindowText, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Window, brush1);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::PlaceholderText, brush2);
#endif
        DICIS_GYM->setPalette(palette);
        QFont font;
        font.setFamilies({QString::fromUtf8("Segoe UI")});
        font.setPointSize(16);
        font.setBold(true);
        font.setItalic(true);
        font.setStrikeOut(false);
        DICIS_GYM->setFont(font);
        DICIS_GYM->setAutoFillBackground(false);
        DICIS_GYM->setStyleSheet(QString::fromUtf8("color: white;\n"
"background-color: transparent;\n"
"font-size: 16pt;\n"
"font-weight: bold;"));

        layoutMenu->addWidget(DICIS_GYM);

        labelSubmarca = new QLabel(frameMenu);
        labelSubmarca->setObjectName("labelSubmarca");
        labelSubmarca->setStyleSheet(QString::fromUtf8("color: #CBD5E1;\n"
"background-color: transparent;\n"
"font-size: 10pt;"));

        layoutMenu->addWidget(labelSubmarca);

        labelLogo = new QLabel(frameMenu);
        labelLogo->setObjectName("labelLogo");
        labelLogo->setMinimumSize(QSize(100, 90));
        labelLogo->setMaximumSize(QSize(120, 110));
        labelLogo->setPixmap(QPixmap(QString::fromUtf8("imagenes/abeja_DICIS.png")));
        labelLogo->setScaledContents(true);
        labelLogo->setAlignment(Qt::AlignmentFlag::AlignCenter);

        layoutMenu->addWidget(labelLogo);

        spacerMenuTop = new QSpacerItem(20, 18, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        layoutMenu->addItem(spacerMenuTop);

        btnInicio = new QPushButton(frameMenu);
        btnInicio->setObjectName("btnInicio");

        layoutMenu->addWidget(btnInicio);

        btnSocios = new QPushButton(frameMenu);
        btnSocios->setObjectName("btnSocios");

        layoutMenu->addWidget(btnSocios);

        btnMembresias = new QPushButton(frameMenu);
        btnMembresias->setObjectName("btnMembresias");

        layoutMenu->addWidget(btnMembresias);

        btnPagos = new QPushButton(frameMenu);
        btnPagos->setObjectName("btnPagos");

        layoutMenu->addWidget(btnPagos);

        btnAsistencias = new QPushButton(frameMenu);
        btnAsistencias->setObjectName("btnAsistencias");

        layoutMenu->addWidget(btnAsistencias);

        btnReportes = new QPushButton(frameMenu);
        btnReportes->setObjectName("btnReportes");

        layoutMenu->addWidget(btnReportes);

        spacerMenuBottom = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        layoutMenu->addItem(spacerMenuBottom);

        labelVersion = new QLabel(frameMenu);
        labelVersion->setObjectName("labelVersion");
        labelVersion->setStyleSheet(QString::fromUtf8("color: #CBD5E1;\n"
"background-color: transparent;\n"
"font-size: 18pt;"));

        layoutMenu->addWidget(labelVersion);


        layoutPrincipal->addWidget(frameMenu);

        layoutContenido = new QVBoxLayout();
        layoutContenido->setSpacing(16);
        layoutContenido->setObjectName("layoutContenido");
        layoutContenido->setContentsMargins(24, 20, 24, 18);
        layoutBarraSuperior = new QHBoxLayout();
        layoutBarraSuperior->setObjectName("layoutBarraSuperior");
        labelTituloPagina = new QLabel(centralwidget);
        labelTituloPagina->setObjectName("labelTituloPagina");

        layoutBarraSuperior->addWidget(labelTituloPagina);

        spacerBarra = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        layoutBarraSuperior->addItem(spacerBarra);

        labelUsuario = new QLabel(centralwidget);
        labelUsuario->setObjectName("labelUsuario");

        layoutBarraSuperior->addWidget(labelUsuario);


        layoutContenido->addLayout(layoutBarraSuperior);

        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        paginaInicio = new QWidget();
        paginaInicio->setObjectName("paginaInicio");
        layoutInicio = new QVBoxLayout(paginaInicio);
        layoutInicio->setSpacing(16);
        layoutInicio->setObjectName("layoutInicio");
        frameBienvenida = new QFrame(paginaInicio);
        frameBienvenida->setObjectName("frameBienvenida");
        layoutBienvenida = new QVBoxLayout(frameBienvenida);
        layoutBienvenida->setObjectName("layoutBienvenida");
        layoutBienvenida->setContentsMargins(24, 24, 24, 24);
        labelBienvenida = new QLabel(frameBienvenida);
        labelBienvenida->setObjectName("labelBienvenida");

        layoutBienvenida->addWidget(labelBienvenida);

        labelDescripcion = new QLabel(frameBienvenida);
        labelDescripcion->setObjectName("labelDescripcion");
        labelDescripcion->setWordWrap(true);

        layoutBienvenida->addWidget(labelDescripcion);


        layoutInicio->addWidget(frameBienvenida);

        layoutTarjetas = new QGridLayout();
        layoutTarjetas->setSpacing(14);
        layoutTarjetas->setObjectName("layoutTarjetas");
        frameTarjetaSocios = new QFrame(paginaInicio);
        frameTarjetaSocios->setObjectName("frameTarjetaSocios");
        layoutTarjetaSocios = new QVBoxLayout(frameTarjetaSocios);
        layoutTarjetaSocios->setObjectName("layoutTarjetaSocios");
        layoutTarjetaSocios->setContentsMargins(18, 18, 18, 18);
        labelTarjetaSocios = new QLabel(frameTarjetaSocios);
        labelTarjetaSocios->setObjectName("labelTarjetaSocios");

        layoutTarjetaSocios->addWidget(labelTarjetaSocios);

        labelDescSocios = new QLabel(frameTarjetaSocios);
        labelDescSocios->setObjectName("labelDescSocios");
        labelDescSocios->setWordWrap(true);

        layoutTarjetaSocios->addWidget(labelDescSocios);

        btnTarjetaSocios = new QPushButton(frameTarjetaSocios);
        btnTarjetaSocios->setObjectName("btnTarjetaSocios");

        layoutTarjetaSocios->addWidget(btnTarjetaSocios);


        layoutTarjetas->addWidget(frameTarjetaSocios, 0, 0, 1, 1);

        frameTarjetaMembresias = new QFrame(paginaInicio);
        frameTarjetaMembresias->setObjectName("frameTarjetaMembresias");
        layoutTarjetaMembresias = new QVBoxLayout(frameTarjetaMembresias);
        layoutTarjetaMembresias->setObjectName("layoutTarjetaMembresias");
        layoutTarjetaMembresias->setContentsMargins(18, 18, 18, 18);
        labelTarjetaMembresias = new QLabel(frameTarjetaMembresias);
        labelTarjetaMembresias->setObjectName("labelTarjetaMembresias");

        layoutTarjetaMembresias->addWidget(labelTarjetaMembresias);

        labelDescMembresias = new QLabel(frameTarjetaMembresias);
        labelDescMembresias->setObjectName("labelDescMembresias");
        labelDescMembresias->setWordWrap(true);

        layoutTarjetaMembresias->addWidget(labelDescMembresias);

        btnTarjetaMembresias = new QPushButton(frameTarjetaMembresias);
        btnTarjetaMembresias->setObjectName("btnTarjetaMembresias");

        layoutTarjetaMembresias->addWidget(btnTarjetaMembresias);


        layoutTarjetas->addWidget(frameTarjetaMembresias, 0, 1, 1, 1);

        frameTarjetaPagos = new QFrame(paginaInicio);
        frameTarjetaPagos->setObjectName("frameTarjetaPagos");
        layoutTarjetaPagos = new QVBoxLayout(frameTarjetaPagos);
        layoutTarjetaPagos->setObjectName("layoutTarjetaPagos");
        layoutTarjetaPagos->setContentsMargins(18, 18, 18, 18);
        labelTarjetaPagos = new QLabel(frameTarjetaPagos);
        labelTarjetaPagos->setObjectName("labelTarjetaPagos");

        layoutTarjetaPagos->addWidget(labelTarjetaPagos);

        labelDescPagos = new QLabel(frameTarjetaPagos);
        labelDescPagos->setObjectName("labelDescPagos");
        labelDescPagos->setWordWrap(true);

        layoutTarjetaPagos->addWidget(labelDescPagos);

        btnTarjetaPagos = new QPushButton(frameTarjetaPagos);
        btnTarjetaPagos->setObjectName("btnTarjetaPagos");

        layoutTarjetaPagos->addWidget(btnTarjetaPagos);


        layoutTarjetas->addWidget(frameTarjetaPagos, 1, 0, 1, 1);

        frameTarjetaAsistencias = new QFrame(paginaInicio);
        frameTarjetaAsistencias->setObjectName("frameTarjetaAsistencias");
        layoutTarjetaAsistencias = new QVBoxLayout(frameTarjetaAsistencias);
        layoutTarjetaAsistencias->setObjectName("layoutTarjetaAsistencias");
        layoutTarjetaAsistencias->setContentsMargins(18, 18, 18, 18);
        labelTarjetaAsistencias = new QLabel(frameTarjetaAsistencias);
        labelTarjetaAsistencias->setObjectName("labelTarjetaAsistencias");

        layoutTarjetaAsistencias->addWidget(labelTarjetaAsistencias);

        labelDescAsistencias = new QLabel(frameTarjetaAsistencias);
        labelDescAsistencias->setObjectName("labelDescAsistencias");
        labelDescAsistencias->setWordWrap(true);

        layoutTarjetaAsistencias->addWidget(labelDescAsistencias);

        btnTarjetaAsistencias = new QPushButton(frameTarjetaAsistencias);
        btnTarjetaAsistencias->setObjectName("btnTarjetaAsistencias");

        layoutTarjetaAsistencias->addWidget(btnTarjetaAsistencias);


        layoutTarjetas->addWidget(frameTarjetaAsistencias, 1, 1, 1, 1);


        layoutInicio->addLayout(layoutTarjetas);

        spacerInicio = new QSpacerItem(20, 20, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        layoutInicio->addItem(spacerInicio);

        stackedWidget->addWidget(paginaInicio);
        paginaSocios = new QWidget();
        paginaSocios->setObjectName("paginaSocios");
        layoutPaginaSocios = new QVBoxLayout(paginaSocios);
        layoutPaginaSocios->setObjectName("layoutPaginaSocios");
        labelTituloSocios = new QLabel(paginaSocios);
        labelTituloSocios->setObjectName("labelTituloSocios");
        labelTituloSocios->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:#163d73;"));

        layoutPaginaSocios->addWidget(labelTituloSocios);

        labelSociosDesc = new QLabel(paginaSocios);
        labelSociosDesc->setObjectName("labelSociosDesc");
        labelSociosDesc->setWordWrap(true);

        layoutPaginaSocios->addWidget(labelSociosDesc);

        stackedWidget->addWidget(paginaSocios);
        paginaMembresias = new QWidget();
        paginaMembresias->setObjectName("paginaMembresias");
        layoutPaginaMembresias = new QVBoxLayout(paginaMembresias);
        layoutPaginaMembresias->setObjectName("layoutPaginaMembresias");
        labelTituloMembresias = new QLabel(paginaMembresias);
        labelTituloMembresias->setObjectName("labelTituloMembresias");
        labelTituloMembresias->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:#163d73;"));

        layoutPaginaMembresias->addWidget(labelTituloMembresias);

        labelMembresiasDesc = new QLabel(paginaMembresias);
        labelMembresiasDesc->setObjectName("labelMembresiasDesc");
        labelMembresiasDesc->setWordWrap(true);

        layoutPaginaMembresias->addWidget(labelMembresiasDesc);

        stackedWidget->addWidget(paginaMembresias);
        paginaPagos = new QWidget();
        paginaPagos->setObjectName("paginaPagos");
        layoutPaginaPagos = new QVBoxLayout(paginaPagos);
        layoutPaginaPagos->setObjectName("layoutPaginaPagos");
        labelTituloPagos = new QLabel(paginaPagos);
        labelTituloPagos->setObjectName("labelTituloPagos");
        labelTituloPagos->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:#163d73;"));

        layoutPaginaPagos->addWidget(labelTituloPagos);

        labelPagosDesc = new QLabel(paginaPagos);
        labelPagosDesc->setObjectName("labelPagosDesc");
        labelPagosDesc->setWordWrap(true);

        layoutPaginaPagos->addWidget(labelPagosDesc);

        stackedWidget->addWidget(paginaPagos);
        paginaAsistencias = new QWidget();
        paginaAsistencias->setObjectName("paginaAsistencias");
        layoutPaginaAsistencias = new QVBoxLayout(paginaAsistencias);
        layoutPaginaAsistencias->setObjectName("layoutPaginaAsistencias");
        labelTituloAsistencias = new QLabel(paginaAsistencias);
        labelTituloAsistencias->setObjectName("labelTituloAsistencias");
        labelTituloAsistencias->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:#163d73;"));

        layoutPaginaAsistencias->addWidget(labelTituloAsistencias);

        labelAsistenciasDesc = new QLabel(paginaAsistencias);
        labelAsistenciasDesc->setObjectName("labelAsistenciasDesc");
        labelAsistenciasDesc->setWordWrap(true);

        layoutPaginaAsistencias->addWidget(labelAsistenciasDesc);

        stackedWidget->addWidget(paginaAsistencias);
        paginaReportes = new QWidget();
        paginaReportes->setObjectName("paginaReportes");
        layoutPaginaReportes = new QVBoxLayout(paginaReportes);
        layoutPaginaReportes->setObjectName("layoutPaginaReportes");
        labelTituloReportes = new QLabel(paginaReportes);
        labelTituloReportes->setObjectName("labelTituloReportes");
        labelTituloReportes->setStyleSheet(QString::fromUtf8("font-size:16pt;font-weight:bold;color:#163d73;"));

        layoutPaginaReportes->addWidget(labelTituloReportes);

        labelReportesDesc = new QLabel(paginaReportes);
        labelReportesDesc->setObjectName("labelReportesDesc");
        labelReportesDesc->setWordWrap(true);

        layoutPaginaReportes->addWidget(labelReportesDesc);

        stackedWidget->addWidget(paginaReportes);

        layoutContenido->addWidget(stackedWidget);

        labelPie = new QLabel(centralwidget);
        labelPie->setObjectName("labelPie");

        layoutContenido->addWidget(labelPie);


        layoutPrincipal->addLayout(layoutContenido);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "GymControl - Clase 1", nullptr));
        DICIS_GYM->setText(QCoreApplication::translate("MainWindow", "DICIS - GYM", nullptr));
        labelSubmarca->setText(QCoreApplication::translate("MainWindow", "Control de gimnasio", nullptr));
        labelLogo->setText(QString());
        btnInicio->setText(QCoreApplication::translate("MainWindow", "Inicio", nullptr));
        btnSocios->setText(QCoreApplication::translate("MainWindow", "Socios", nullptr));
        btnMembresias->setText(QCoreApplication::translate("MainWindow", "Membres\303\255as", nullptr));
        btnPagos->setText(QCoreApplication::translate("MainWindow", "Pagos", nullptr));
        btnAsistencias->setText(QCoreApplication::translate("MainWindow", "Asistencias", nullptr));
        btnReportes->setText(QCoreApplication::translate("MainWindow", "Reportes", nullptr));
        labelVersion->setText(QCoreApplication::translate("MainWindow", "POO- Clase 1", nullptr));
        labelTituloPagina->setText(QCoreApplication::translate("MainWindow", "Inicio", nullptr));
        labelUsuario->setText(QCoreApplication::translate("MainWindow", "Usuario: Administrador", nullptr));
        labelBienvenida->setText(QCoreApplication::translate("MainWindow", "Bienvenido a GymControl", nullptr));
        labelDescripcion->setText(QCoreApplication::translate("MainWindow", "Prototipo inicial para administrar socios, membres\303\255as, pagos y asistencias de un gimnasio.", nullptr));
        labelTarjetaSocios->setText(QCoreApplication::translate("MainWindow", "Administrar socios", nullptr));
        labelDescSocios->setText(QCoreApplication::translate("MainWindow", "Datos de contacto y estado de cada socio.", nullptr));
        btnTarjetaSocios->setText(QCoreApplication::translate("MainWindow", "Ver m\303\263dulo", nullptr));
        labelTarjetaMembresias->setText(QCoreApplication::translate("MainWindow", "Gestionar membres\303\255as", nullptr));
        labelDescMembresias->setText(QCoreApplication::translate("MainWindow", "Planes, costos y fechas de vencimiento.", nullptr));
        btnTarjetaMembresias->setText(QCoreApplication::translate("MainWindow", "Ver m\303\263dulo", nullptr));
        labelTarjetaPagos->setText(QCoreApplication::translate("MainWindow", "Registrar pagos", nullptr));
        labelDescPagos->setText(QCoreApplication::translate("MainWindow", "Importes, fechas y m\303\251todos de pago.", nullptr));
        btnTarjetaPagos->setText(QCoreApplication::translate("MainWindow", "Ver m\303\263dulo", nullptr));
        labelTarjetaAsistencias->setText(QCoreApplication::translate("MainWindow", "Controlar asistencias", nullptr));
        labelDescAsistencias->setText(QCoreApplication::translate("MainWindow", "Entradas, salidas e historial de visitas.", nullptr));
        btnTarjetaAsistencias->setText(QCoreApplication::translate("MainWindow", "Ver m\303\263dulo", nullptr));
        labelTituloSocios->setText(QCoreApplication::translate("MainWindow", "Gesti\303\263n de socios", nullptr));
        labelSociosDesc->setText(QCoreApplication::translate("MainWindow", "En pr\303\263ximas clases se implementar\303\241n el registro, la b\303\272squeda, la edici\303\263n y la baja l\303\263gica de socios.", nullptr));
        labelTituloMembresias->setText(QCoreApplication::translate("MainWindow", "Gesti\303\263n de membres\303\255as", nullptr));
        labelMembresiasDesc->setText(QCoreApplication::translate("MainWindow", "Administraci\303\263n futura de planes, costos y vigencias.", nullptr));
        labelTituloPagos->setText(QCoreApplication::translate("MainWindow", "Registro de pagos", nullptr));
        labelPagosDesc->setText(QCoreApplication::translate("MainWindow", "Administraci\303\263n futura de importes, fechas y m\303\251todos de pago.", nullptr));
        labelTituloAsistencias->setText(QCoreApplication::translate("MainWindow", "Control de asistencias", nullptr));
        labelAsistenciasDesc->setText(QCoreApplication::translate("MainWindow", "Administraci\303\263n futura de entradas, salidas e historial de visitas.", nullptr));
        labelTituloReportes->setText(QCoreApplication::translate("MainWindow", "Reportes", nullptr));
        labelReportesDesc->setText(QCoreApplication::translate("MainWindow", "Reportes futuros de socios, asistencias e ingresos.", nullptr));
        labelPie->setText(QCoreApplication::translate("MainWindow", "GymControl | Clase 1 - Elaboraci\303\263n y configuraci\303\263n de interfaz", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
