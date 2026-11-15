#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Estructura para representar un intervalo (película)
struct Intervalo {
    int inicio;
    int fin;
};

// Criterio voraz: Ordenar de menor a mayor según la hora de finalización
bool compararPorFin(const Intervalo& a, const Intervalo& b) {
    return a.fin < b.fin;
}

int main() {
    // Optimización de E/S
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<Intervalo> peliculas(n);
    for (int i = 0; i < n; i++) {
        cin >> peliculas[i].inicio >> peliculas[i].fin;
    }

    // PASO 1: Ordenar los intervalos vorazmente por su hora de finalización
    sort(peliculas.begin(), peliculas.end(), compararPorFin);

    int peliculas_vistas = 0;
    int tiempo_fin_ultimo = -1; // Registramos cuándo terminó la última película que elegimos

    // PASO 2: Recorrer la lista y seleccionar de forma voraz
    for (int i = 0; i < n; i++) {
        // Si la película actual empieza en el mismo momento o después de que terminó la última vista
        if (peliculas[i].inicio >= tiempo_fin_ultimo) {
            peliculas_vistas++;
            tiempo_fin_ultimo = peliculas[i].fin; // Actualizamos el fin del evento actual
        }
    }

    // Resultado final: Máxima cantidad de películas compatibles
    cout << peliculas_vistas << "\n";

    return 0;
}