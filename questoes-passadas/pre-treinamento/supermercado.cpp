#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

int main(){
    int n;
    double valor, gramas;

    cin >> n;

    double valores[n];

    for(int i = 0; i < n; i++){
        cin >> valor;
        cin >> gramas;

        valores[i] = (valor * 1000.0) / gramas;
    }

    sort(valores, valores + n);

    cout << fixed << setprecision(2) << valores[0] << endl;

    return 0;
}