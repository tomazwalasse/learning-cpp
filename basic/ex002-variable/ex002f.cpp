#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Inversão dos valores de variáveis.
    */

    int num = 10;

    // Obs.: cout vem de "character output", seu oposto é cin "character input"
    cout << num << endl;

    num = num * -1; // Método tradicional de inversão de variável
    cout << num << endl; // Valor esperado -10

    num = -num; // Método por inversão de sinal
    cout << num << endl; // Valor esperado 10

    return 0;
}
