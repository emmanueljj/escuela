#ifndef ASISTENCIA_H
#define ASISTENCIA_H
#include <QDateTime>
class Asistencia {
private:
    QDateTime fechaHoraEntrada;
    QDateTime fechaHoraSalida;
public:
    Asistencia();
    void registrarEntrada(const QDateTime &entrada);
    void registrarSalida(const QDateTime &salida);
    qint64 calcularDuracionSegundos() const;
};
#endif
