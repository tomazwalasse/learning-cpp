#include <iostream>

using namespace std;

// Bloco de prototipagem (aprezentação da função ao programa)
void hello_world();
void soma_dois_valores(int x, int y);
int soma_tres_valores(int x, int y, int z);

int main(){

    /*
    Função:
    Estudar sobre funções básicas.
    */

    hello_world();
    soma_dois_valores(5, 10);

    int ans = soma_tres_valores(1, 2, 3);
    cout << ans << endl;

    return 0;
}

// Bloco de funções

void hello_world(){
    cout << "Hello, world!" << endl;
}

void soma_dois_valores(int x, int y){
    cout << x + y << endl;
}

int soma_tres_valores(int x, int y, int z){

    int ans = x + y + z;

    return ans;
}
