#include <iostream>

using namespace std;

void potencia(int x, int pow = 2);

int main(){

    /*
    Função:
    Aprender sobre omissão de argumentos e argumentos padrão.
    */

    potencia(2);

    return 0;
}

void potencia(int x, int pow){

    int ans = x;

    for (int i = 1; i < pow; i++){
        ans*=x;
    }
    cout << ans << endl;
}
