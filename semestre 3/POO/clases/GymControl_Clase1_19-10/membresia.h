#ifndef MEMBRESIA_H
#define MEMBRESIA_H
#include <QString>
#include <QDate>
class Membresia {
private:
    QString tipo;
    int duracionMeses;
    double costo;
    QDate fechaInicio;
    QDate fechaFin;
public:
    Membresia();
    Membresia(const QString &tipo, int duracionMeses, double costo, const QDate &fechaInicio);
    double calcularCosto() const;
    bool estaVigente() const;
    QDate calcularVencimiento() const;
    QString getTipo() const;
    double getCosto() const;
};
#endif
