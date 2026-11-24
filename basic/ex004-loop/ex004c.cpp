#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Entender sobre o funcionamento do comando Do While.
    */
   
    int n = 10;

    do {
        cout << "Contagem regressiva em: " << n << endl;
        n--;
    } while (n >= 0);

    return 0;
}
