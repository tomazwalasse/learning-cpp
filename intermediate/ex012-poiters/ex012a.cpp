#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre ponteiros em C++.
    Ponteiros armazem a informação do endereço da memória de outra vaiável (Tendo que ser o mesmo tipo da variável apontada).

    type *ponteiro: * indica a criação de um ponteiro;
    ponteiro = &variavel: atribui aquele ponteiro a variável.
    */

    int num = 10;
    cout << num << endl;

    int *pnum;
    pnum = &num;

    cout << pnum << endl;
    cout << *pnum << endl;

    *pnum = 15;
    cout << num << endl;

    return 0;
}
