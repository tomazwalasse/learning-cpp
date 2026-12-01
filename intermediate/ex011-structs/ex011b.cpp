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
        cout << "Nome__________:" << nome << endl;
        cout << "Cor___________:" << cor << endl;
        cout << "Potência______:" << pot << endl;
        cout << "Velocidade Max:" << vel_max << endl;
    }
};

int main(){

    /*
    Função:
    Continuar os estudos de struct em C++ (Criação de métodos).
    */

    Carro car1;

    car1.insere("Fiat", "Branco", 64, 140);
    car1.mostra();

    return 0;
}
