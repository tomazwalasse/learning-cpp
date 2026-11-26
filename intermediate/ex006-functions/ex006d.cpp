#include <iostream>

using namespace std;

void contador(int num, int cont = 0);

int main(){

    /*
    Função:
    Aprender sobre recursividade de funções (funções que chamam elas mesmas).
    */

    contador(10);

    return 0;
}

void contador(int num, int cont){
    cout << cont << endl;
    if (num > cont){
        contador(num, ++cont);
    }
}
