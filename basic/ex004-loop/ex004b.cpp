#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre o comando Break. (Interrupção de repetições)
    */

    int n = 0;

    while (n <= 10){
        cout << "Digite um número de 0 até 10:" << endl;
        cin >> n;

        if (n == 7){
            cout << "Acertou o número mágico!" << endl;
            break;
        }
    }

    cout << "Fim!" << endl;

    return 0;
}
