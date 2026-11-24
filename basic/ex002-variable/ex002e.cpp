#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Incremento e decremento de variáveis,
    bem como operadores pré e pós-fixados.
    */

    int n1, n2, n3, n4, n5;

    n1 = 0;
    n2 = 0;
    n3 = 0;

    cout << "Valor da variáveis antes do incremento (Padrão) " << n1 << endl;
    cout << "Valor da variáveis antes do incremento (Resumido) " << n2 << endl;
    cout << "Valor da variáveis antes do incremento (Contraida) " << n2 << endl;

    // Incremento/Decremento Pós-fixado
    n1 = n1 + 1; // Forma completa de incremento | O mesmo vale para todos os operadores (/, *, %)
    n2 += 1; // Forma resumida de incremento | O mesmo vale para todos os operadores (/, *, %)
    n3++; // Forma contraida de incremento (Sempre 1 unidade) | O mesmo vale para --

    cout << "Valor da variáveis após o incremento (Padrão) " << n1 << endl;
    cout << "Valor da variáveis após o incremento (Resumido) " << n2 << endl;
    cout << "Valor da variáveis após o incremento (Contraida) " << n3 << endl;

    // Incremento/Decremento Pré-fixado (Primeiro incrementa depois utiliza a variáveis)

    n4 = 10;

    cout << n4++ << endl; // Resultado esperado = 10

    n5 = 10;

    cout << ++n5 << endl; // Resultado esperado = 11

    return 0;
}
