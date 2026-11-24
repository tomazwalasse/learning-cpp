#include <iostream>
#include <string>

using namespace std;

// Variáveis globais
int n1, n2;

int main(){

    /*
    Função:
    Definição de variáveis globais e locais,
    bem como efetuar operações aritméticas como:
    
    Soma: +
    Subtração: -
    Divisão: /
    Multiplicação: *
    Resto da divisão: %

    Elas seguem a precedência dos operadores.
    */

    // Variáveis locais
    int n3, n4, ans;

    n1 = 10;
    n2 = 8;
    n3 = 6;
    n4 = 4;

    ans = (n1 + n2 + n3 + n4);

    cout << "A soma das variáveis globais e locais é: " << ans << endl;

    return 0;
}
