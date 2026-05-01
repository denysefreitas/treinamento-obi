#include <iostream>
#include <queue>
using namespace std;

int main(){
    int n, linha, coluna;
    queue < <pair<int, int> > conexoes;

    cin >> n;

    for (int i = 0; i < n; i++){
        cin >> linha >> coluna;
        conexoes.push({linha - 1, coluna - 1});
    }

    auto [x, y] = fila.front();

    

    return 0;
}