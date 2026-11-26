#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre a estrutura de dados array (unidirecional - vetor).
    */

    int array[5]; // Criando um vetor com 10 posições; Sendo indexadas em zero
    int array2[5] = {10, 20, 30, 40, 50}; // Declação explicita de array
    int i;

    array[0] = 10; // Atribuindo valor ao indice 0 do vetor
    array[4] = 50; // Atribuindo valor ao indice 4 do vetor

    for (i = 0; i < sizeof(array) / 4; i++){
        cout << "O valor do vetor em " << i << " é " << array[i] << endl;
        cout << "O valor do vetor2 em " << i << " é " << array2[i] << endl;
    }

    return 0;
}
