#include <iostream>
using namespace std;

bool caminhos[1001][1001] = {false};

int main(){
    int nSaloes, nTuneis, x, y, nPasseios, passeios = 0;
    bool isValido;

    cin >> nSaloes >> nTuneis;

    for (int i = 0; i < nTuneis; i++){
        cin >> x >> y;
        caminhos[x][y] = caminhos[y][x] = true;
    }

    cin >> nPasseios;

    int saida, chegada, passos;
    for (int i = 0; i < nPasseios; i++){
        isValido = true;
        cin >> passos;

        for(int j = 0; j < passos; j++){
            if(j == 0){
                cin >> saida;
                continue;
            }

            cin >> chegada;

            if(!caminhos[saida][chegada]){
                isValido = false;
            }

            saida = chegada;
        }

        if(isValido) passeios++;
    }

    cout << passeios;

    return 0;
}