#include <iostream>
#include <cstdlib> // Biblioteca de comandos de console

using namespace std;

int main(){

    /*
    Funções:
    Continuação dos estudos em IF e ELSE (ELSE IF),
    bem como aprender sobre comando Goto (labels).
    */

    int n1, n2, ans;
    char opc;

    start: //Definindo um label
    system("clear"); // Limpar a tela (comando linux codespace)

    cout << "Digite a primeira nota: " << endl;
    cin >> n1;
    cout << "Digite a segunda nota: " << endl;
    cin >> n2;

    ans = n1 + n2;

    if (ans >= 60){
        cout << "Aluno aprovado com nota: " << ans << endl;
    } else if (ans >= 30){ // O else if permite várias verificações condicionais
        cout << "Aluno de recuperação com nota: " << ans << endl;
    } else {
        cout << "Aluno reprovado com nota: " << ans << endl;
    }

    cout << "Deseja digitar outras notas? [s/n]" << endl;
    cin >> opc;

    if (opc == 's'){
        goto start;
    }

    return 0;
}
