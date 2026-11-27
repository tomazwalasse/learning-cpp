#include <iostream>
#include <list>

using namespace std;

int main(){

    /*
    Função:
    Continuar os estudos de listas.
    Métodos novos:
    .erase
    .clear
    .merge
    */

    list <int> l1(10);
    int tam1 = l1.size();
    list <int>::iterator it;

    for (int i = 0; i < tam1; i++){
        l1.push_front(i);
    }

    it = l1.begin();
    advance(it, 3);

    l1.insert(it, 0);

    for (int j = 0; j < tam1; j++){
        cout << l1.front() << endl;
        l1.pop_front();
    }

    l1.erase(--it); // Exclui o valor da lista no ponto it

    return 0;
}
