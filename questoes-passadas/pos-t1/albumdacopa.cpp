#include <iostream>
using namespace std;

int main(){
    int n, nFigurinhasCompradas, figurinha, nFigurinhas = 0;

    cin >> n >> nFigurinhasCompradas;

    bool temFigurinha[101] = {false};
    
    for(int i = 0; i < nFigurinhasCompradas; i++){
        cin >> figurinha;

        if(!temFigurinha[figurinha - 1]){
            temFigurinha[figurinha - 1] = true;
            nFigurinhas++;
        }
    }

    cout << (n - nFigurinhas) << endl;

    return 0;
}