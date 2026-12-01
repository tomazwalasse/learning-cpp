#include <iostream>

using namespace std;

struct Carro{
    string nome;
    string cor;
    int pot;
    int vel_max;

    // Criando um método
    void insere(string st_nome, string st_cor, int st_pot, int st_vel_max){
        nome = st_nome;
        cor = st_cor;
        pot = st_pot;
        vel_max = st_vel_max;
    }

    void mostra(){
        cout << "Nome__________: " << nome << endl;
        cout << "Cor___________: " << cor << endl;
        cout << "Potência______: " << pot << endl;
        cout << "Velocidade Max: " << vel_max << endl;
    }
};

int main(){

    /*
    Função:
    Continuar os estudos de struct em C++ (Struct com vetores).
    */

    Carro *carros = new Carro[3];
    Carro car1, car2, car3;

    carros[0] = car1; carros[1] = car2; carros[2] = car3;

    carros[0].insere("Fiat", "Branco", 64, 140);
    carros[1].insere("Ford", "Preto", 86, 152);
    carros[2].insere("Wolks", "Cinza", 73, 132);
    
    for (int i = 0; i < 3; i++){
        carros[i].mostra();
    }

    return 0;
}
