#include <iostream>
using namespace std;

int passei[10001] = {};
bool conexoes[10001][10001] =  {false};

int main(){
    int n, linha, coluna;
    bool isValido = true;

    cin >> n;

    for (int i = 0; i < n; i++){
        cin >> linha >> coluna;
        conexoes[linha-1][coluna-1] = true;
    }

    int x = 0, y;
    // Isso é possível porque tem n rodovias, dado n cidades
    for(int i = 0; i < n; i++){
    
        for(int j = 0; j < n; j++){
            if(conexoes[x][j]){
                y = j;
                passei[x]++;
                break;
            }
        }

        if(passei[x] == 0 || passei[x] > 2){
            isValido = false;
            break;
        }

        x = y;
    }

    if(isValido){
        cout << "S" << endl;
    } else {
        cout << "N" << endl;
    }

    return 0;
}