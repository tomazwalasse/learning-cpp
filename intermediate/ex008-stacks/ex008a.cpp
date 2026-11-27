#include <iostream>
#include <stack>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre pilhas (stacks).
    As pilhas funcionam no formato que é chamado de FILO (First In Last Out),
    ou seja o último elemento a entrar é o primeiro a sair.
    */

    stack <string> cartas; // Criação de uma pilha de strings

    // Adicionando valores a pilha
    cartas.push("rei-de-copas");
    cartas.push("rei-de-espadas");
    cartas.push("rei-de-ouros");
    cartas.push("rei-de-Paus");

    cout << "Tamanho da pilha: " << cartas.size() << endl;

    cartas.pop(); // Retira o elemento de topo da pilha
    
    cout << "Tamanho da pilha: " << cartas.size() << endl;
    cout << "Carta do topo: " << cartas.top() << endl;

    return 0;
}
