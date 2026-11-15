#ifndef SOCIO_H
#define SOCIO_H
#include <QString>
#include <QDate>

class Socio {
private:
    int numeroSocio;
    QString nombre;
    QString telefono;
    bool activo;
    QDate fechaInscripcion;
public:
    Socio();
    Socio(int numero, const QString &nombre, const QString &telefono);
    int getNumeroSocio() const;
    QString getNombre() const;
    QString getTelefono() const;
    bool estaActivo() const;
    QDate getFechaInscripcion() const;
    void setNombre(const QString &nombre);
    void setTelefono(const QString &telefono);
    void setActivo(bool activo);
    QString mostrarInformacion() const;
};
#endif
