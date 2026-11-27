#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre a estrutura enum.
    */

    enum armas{// Na estrutura padrão o indice é inicializado em zero incrementado em um a partir do valor anterior.
        fuzil=100,
        pistola,
        rifle
    };

    armas armaSel;

    armaSel = fuzil;
    cout << armaSel << endl;

    return 0;
}
