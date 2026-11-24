#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre Switch Case.

    Componetes:
    Condição (x + y);
    Casos (x + y = z == true);
    Padrão.
    */

    int numCor;

    cout << "Selecione uma cor:" << endl;
    cout << "[1]: Azul" << endl;
    cout << "[2]: Amarelo" << endl;
    cout << "[3]: Vermelho" << endl;
    cout << "[4]: Vermelho" << endl;
    cin >> numCor;

    switch (numCor){
        case 1: // Case padrão
            cout << "Sua cor é Azul" << endl;
            break;
        case 2:
            cout << "Sua cor é Amarela" << endl;
            break;
        case 3:
        case 4: // Case junto
            cout << "Sua cor é Vermelha" << endl;
            break;
        default:
            cout << "Nenhuma cor selecionada!" << endl;
    }

    int numTransporte;

    cout << "Selecione um transporte:" << endl;
    cout << "[1]: Moto" << endl;
    cout << "[2]: Carro" << endl;
    cin >> numTransporte;

    switch (numTransporte){
        case 1:
        case 2: // Switch case aninhado
            cout << "Transporte terrestre" << endl;
            switch (numTransporte){
                case 1:
                    cout << "Carro selecionado" << endl;
                    break;
                case 2:
                    cout << "Moto selecionada" << endl;
                    break;
            }
            break;
        default:
            cout << "Opção não selecionada!" << endl;
    }

    return 0;
}
