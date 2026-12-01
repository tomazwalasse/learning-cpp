#include <iostream>

using namespace std;

// Criando minha primeira struct
struct Carro{
    string nome;
    string cor;
    int pot;
    int val_max;
};

int main(){

    /*
    Função:
    Aprender sobre structs em C++.
    */

    Carro car1; // Criando uma variável Carro

    // Propriedades da struct Carro
    car1.nome = "Mobi";
    car1.cor = "Branco";
    car1.pot = 86;
    car1.val_max = 140;

    return 0;
}
