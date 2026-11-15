#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n;
long long objetivo; // Usamos long long por si T es muy grande
vector<long long> pesos;
bool encontrado = false;

// Función recursiva de Backtracking con podas
void backtrack(int indice, long long suma_actual, long long suma_restante) {
    // Si ya encontramos una solución en otra rama, detenemos la búsqueda por completo
    if (encontrado) return;
    
    // --- PODA 1: Exceso ---
    // Si la suma actual supera el objetivo, no seguimos explorando esta rama
    if (suma_actual > objetivo) return;
    
    // --- PODA 2: Imposibilidad ---
    // Si la suma actual sumada a todo lo que nos queda por evaluar es menor que T, es imposible llegar
    if (suma_actual + suma_restante < objetivo) return;

    // Caso base: Si alcanzamos exactamente el objetivo
    if (suma_actual == objetivo) {
        encontrado = true;
        return;
    }

    // Si llegamos al final del vector y no sumó lo exacto
    if (indice == n) return;

    // Opción A: Incluir el lingote actual en la suma
    backtrack(indice + 1, suma_actual + pesos[indice], suma_restante - pesos[indice]);

    // Opción B: No incluir el lingote actual
    backtrack(indice + 1, suma_actual, suma_restante - pesos[indice]);
}

int main() {
    // Optimización de Fast I/O
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> objetivo;
    pesos.resize(n);
    
    long long suma_total_pesos = 0;
    for (int i = 0; i < n; i++) {
        cin >> pesos[i];
        suma_total_pesos += pesos[i];
    }

    // Ordenamos de mayor a menor para que las podas actúen más rápido
    sort(pesos.rbegin(), pesos.rend());

    // Ejecutamos el backtracking
    backtrack(0, 0, suma_total_pesos);

    // Resultado final
    if (encontrado) {
        cout << "SI\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}