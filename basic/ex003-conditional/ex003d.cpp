#include <iostream>
#include <string>

using namespace std;

int main(){

    /*
    Função:
    Aprender sobre operadores ternários "?/:" (Mais performaticos).
    */

    int n1, n2, ans;
    string result1, result2;

    cout << "Digite a primeira nota: " << endl;
    cin >> n1;
    cout << "Digite a segunda nota: " << endl;
    cin >> n2;

    ans = n1 + n2;
    
    (ans >= 60) ? result1 = "Aprovado" : result1 = "Em análise..."; // Forma básica
    cout << "O aluno foi: " << result1 << endl;

    result2 = (ans >= 40) ? "Recuperação" : "Reprovado"; // Forma direta
    cout << "O aluno foi: " << result2 << endl;

    return 0;
}
