#include <iostream>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre os opradores lógicos: AND, OR, NOT.

    AND | Código (&&)
    OR  | Código (||)
    NOT | Código (!)
    */

    int idade1 = 17;

    if (idade1 >= 21){
        cout << "Pode dirigir e beber." << endl;
    } else if (idade1 >= 16 && idade1 < 21){
        cout << "Pode dirigir, mas não pode beber." << endl;
    } else {
        cout << "Não pode fazer nada!";
    }

    int idade2 = 67;

    if (idade2 <= 16 || idade2 >= 65){
        cout << "Grupo de proteção a vulnerável (Criança e Idosos)" << endl;
    } else {
        cout << "Adulto funcional" << endl;
    }

    return 0;
}
