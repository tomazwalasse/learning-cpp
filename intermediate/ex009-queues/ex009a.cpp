#include <iostream>
#include <queue>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre filas (queue).
    Filas funcionam no formato FIFO (First In First Out).
    Métodos:
    .empty
    .size
    .pop
    .front
    .back
    .push
    */

    queue <string> cartas;

    // Adicionando valores a fila
    cartas.push("rei-de-copas");
    cartas.push("rei-de-espadas");
    cartas.push("rei-de-ouros");
    cartas.push("rei-de-paus");

    cout << "Tamanho do monte: " << cartas.size() << endl;

    while (!cartas.empty()){
        cout << "Carta na frente: " << cartas.front() << endl;
        cartas.pop();
    }

    return 0;
}
