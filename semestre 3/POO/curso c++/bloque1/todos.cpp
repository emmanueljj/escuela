/*
El comité organizador del campeonato mundial de videojuegos te ha comisionado para desarrollar el software de seguimiento
en vivo. El sistema debe procesar una serie de eventos de registro, puntajes y emparejamientos durante el torneo.
Para cumplir con las estrictas pruebas de rendimiento del juez automático, el programa debe procesar eficientemente 
distintas operaciones que involucran: 

secuencias de partidas,
gestión de nombres únicos de jugadores, 
colas dobles de espera para los enfrentamientos directos,
control de récords de puntajes (incluyendo empates) y
la asociación de cada clan con sus integrantes.

Entrada : 3
PLAYER "NeonGamer" 1500
CLAN "Alpha" "NeonGamer"
QUEUE_FRONT "NeonGamer"

salida: 

REGISTERED: NeonGamer
CLAN_ASSIGNED: Alpha -> NeonGamer
QUEUED: NeonGamer
TOTAL_PLAYERS: 1
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n=0;  //cantidad de eventos

    cin >> n;

    vector<string> bitacora;             // Secuencia cronológica de operaciones
    deque<string> enfrentamientos;       // Cola doble para enfrentamientos
    map<string, string> clanes;          // Asociación Clan -> Jugador
    set<string> jugadores;        // Nombres únicos de jugadores
    map<string, int> puntajes_jugadores; // Puntaje de cada jugador

    while (n--)
    {
        string evento;
        cin >> evento ;
        bitacora.push_back(evento);

        if (evento == "puntuajes"){ //PLAYER
            string nombre;
            int puntos;  
            cin >> nombre >> puntos;
            puntajes_jugadores.insert({nombre,puntos});
        }
        else if (evento == "clan"){   //CLAN
            string clan, nombre;
            cin >> clan >> nombre;
            clanes.insert({clan,nombre});
        } 
        else if (evento == "enfrentamiento"){//QUEUE_FRONT
            string tipo, player;
            cin >> tipo >> player;
            if(tipo == "atras"){
                enfrentamientos.push_back(player);
            }
            else{
                enfrentamientos.push_front(player);
            }
        }
        else if (evento == "jugador"){//QUEUE_FRONT
            string jugador;
            jugadores.insert(jugador);
        }
    }
    
    cout << "\neventos" << bitacora.size();
    cout << "\njugadores" << jugadores.size();
    cout << "\nasignacion a clanes" << clanes.size();
    cout << "\nenfrentamientos" << enfrentamientos.size();
    
}

