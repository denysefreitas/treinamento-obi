#include <iostream>
using namespace std;

int main(){
    int distanciaTotal;

    cin >> distanciaTotal;

    cout << (distanciaTotal - 5) % 8 << endl;

    return 0;
}