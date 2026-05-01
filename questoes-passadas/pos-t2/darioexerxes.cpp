#include <iostream>
using namespace std;

int main(){
    int n, jogadaD, jogadaX, vitoriasD = 0, vitoriasX = 0;
    bool mapaVitoria[5][5] = {false};

    mapaVitoria[3][0] = mapaVitoria[4][0] = mapaVitoria[0][1] = mapaVitoria[4][1] = mapaVitoria[0][2] = mapaVitoria[1][3] = mapaVitoria[2][3] = mapaVitoria[2][4] = mapaVitoria[3][4] = mapaVitoria[1][2] = true;

    cin >> n;

    for (int i = 0; i < n; i++){
        cin >> jogadaD >> jogadaX;

        if(mapaVitoria[jogadaD][jogadaX]){
            vitoriasD++;
        } else {
            vitoriasX++;
        }
    }

    if(vitoriasD > vitoriasX){
        cout << "dario\n";
    } else {
        cout << "xerxes\n";
    }

    return 0;
}