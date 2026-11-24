#include <iostream>
#include <string>

using namespace std;

int main(){

    /*
    Função:
    Aprender estruturas condicionais IF e ELSE.

    Testes lógicos básicos:
    Maior que: >
    Menor que: <
    Maior ou igual á: >=
    Menor ou igual á: <=
    Igual á: ==
    Diferente de: !=

    O retorno é um valor booleano: true ou false.
    */

    int idade;
    string nome;

    cout << "Digite sua idade: " << endl;
    cin >> idade;

    cout << "Digite seu nome: " << endl;
    cin >> nome;

    // Teste lógico da função if
    if (idade > 18){
        cout << nome << " você é maior de idade" << endl;

    } else {
        cout << nome << " você é menor de idade" << endl;
    }
    
    return 0;
}
