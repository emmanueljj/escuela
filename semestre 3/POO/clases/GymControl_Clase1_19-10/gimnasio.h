#ifndef GIMNASIO_H
#define GIMNASIO_H
#include <QVector>
#include "socio.h"
class Gimnasio {
private:
    QVector<Socio> socios;
public:
    bool registrarSocio(const Socio &socio);
    int buscarSocio(int numeroSocio) const;
    bool darDeBajaSocio(int numeroSocio);
    int cantidadSocios() const;
};
#endif
