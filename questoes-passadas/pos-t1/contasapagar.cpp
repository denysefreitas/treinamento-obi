#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int contas[3], valorDisponivel, valorGasto = 0, contasPagas = 0;

    cin >> valorDisponivel;

    for (int i = 0; i < 3; i++){
        cin >> contas[i];
    }

    sort(contas, contas + 3);

    for (int i = 0; i < 3; i++){
        if((valorGasto + contas[i]) <= valorDisponivel){
            valorGasto += contas[i];
            contasPagas++;
        }
    }

    cout << contasPagas;

    return 0;
}