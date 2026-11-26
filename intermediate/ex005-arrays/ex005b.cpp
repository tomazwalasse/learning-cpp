#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre a estrutura de dados array (multdirecional - matriz).
    */

    int matriz[3][3]; // Declarando uma matriz 3x3 [linha][coluna]
    int i,j;
    int identidade[4][4];

    // Criando uma matriz identidade
    matriz[0][0] = 1;
    matriz[0][1] = 0;
    matriz[0][2] = 0;

    matriz[1][0] = 0;
    matriz[1][1] = 1;
    matriz[1][2] = 0;

    matriz[2][0] = 0;
    matriz[2][1] = 0;
    matriz[2][2] = 1;

    // Mostrando a matriz
    for (i = 0; i < 3; i++){
        for (j = 0; j < 3; j++){
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    // Criando matriz identidade automaticamente
    for (i = 0; i < 4; i++){
        for (j = 0; j < 4; j++){
            if (i == j){
                identidade[i][j] = 1;
            } else {
                identidade[i][j] = 0;
            }
            cout << identidade[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
