#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

// errada

int main(){
    int n, posicaoDisco, posicaoAviao, jogadas = 0;
    double valor, gramas;

    cin >> n >> posicaoDisco >> posicaoAviao;

    while(true){
        if(posicaoAviao == posicaoDisco) break;

        if(posicaoAviao > posicaoDisco){
            posicaoAviao--;
        } else {
            posicaoAviao++;
        }

        jogadas++;
    }

    cout << jogadas << endl;

    return 0;
}