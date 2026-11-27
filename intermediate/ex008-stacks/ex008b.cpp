#include <iostream>
#include <stack>

using namespace std;

int main(){

    /*
    Função:
    Continuar os estudos sobre pilhas
    Métodos:
    .push
    .pop
    .top
    .size
    .empty
    */

    stack <int> fibonacci;

    // Sequencia de fibonacci
    fibonacci.push(0);
    fibonacci.push(1);
    fibonacci.push(1);
    fibonacci.push(2);
    fibonacci.push(3);
    fibonacci.push(5);

    cout << fibonacci.empty() << endl; // Verifica se a pilha está vazia

    while (!fibonacci.empty()){
        fibonacci.pop();
    }

    cout << fibonacci.empty() << endl;

    return 0;
}
