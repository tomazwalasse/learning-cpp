#include <iostream>

using namespace std;

void soma();
void soma(int x, int y);

int main(){

    /*
    Função:
    Aprender sobre sobreposicao de funções.
    */

    soma();
    soma(10, 15);

    return 0;
}

void soma(){
    cout << 10+10 << endl;
}

void soma(int x, int y){
    cout << x + y << endl;
}
