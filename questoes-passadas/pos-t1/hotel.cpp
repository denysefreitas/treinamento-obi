#include <iostream>
using namespace std;

int main(){
    int d, a, diaChegada;

    cin >> d >> a >> diaChegada;

    int diaria = d + 14 * a;

    if(diaChegada < 15){
        diaria = d + (diaChegada - 1) * a;
    }

    cout << (31 - (diaChegada - 1)) * diaria << endl;

    return 0;
}