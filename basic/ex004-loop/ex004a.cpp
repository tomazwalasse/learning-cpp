#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre a estrutura de repetição While.
    */

    int n = 1;

    while (n <= 10){
        cout << "O valor de n é: " << n << endl;

        n++; // Incrementa +1 para evitar um loop infinito (Pode estar dentro da condicional - apenas na versão contraida)
    }

    cout << "Contagem finalizada" << endl;

    return 0;
}
