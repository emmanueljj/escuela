#ifndef PAGO_H
#define PAGO_H
#include <QString>
#include <QDate>
class Pago {
private:
    QString folio;
    double importe;
    QDate fecha;
    QString metodoPago;
public:
    Pago();
    Pago(const QString &folio, double importe, const QDate &fecha, const QString &metodoPago);
    QString getFolio() const;
    double getImporte() const;
    QDate getFecha() const;
    QString getMetodoPago() const;
    bool validarImporte() const;
};
#endif
