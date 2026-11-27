#include <iostream>
#include <list>

using namespace std;

int main(){

    /*
    Função: Aprender sobre listas (lists).
    Métodos novos:
    .push_front
    .push_back
    .pop_front
    .pop_back
    .insert
    .begin
    .sort
    .reverse
    */

    list <int> l1(10); // Lista com 10 posições (0, 9)
    list <int> l2(10, 10); // Lista com 10 valores 10
    list <int>::iterator it; // Definindo um iterador

    int tam1 = l1.size();
    int tam2 = l2.size();

    for (int i = 0; i < tam1; i++){
        l1.push_front(i);
    }

    it = l2.begin();
    advance(it, 5);

    l2.insert(it, 0);

    for (int j = 0; j < tam2; j++){
        cout << l2.front() << endl;
        l2.pop_front();
    }

    return 0;
}
