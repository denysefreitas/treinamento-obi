#include <iostream>
using namespace std;

int main(){
    int n, a, l, x, y, areaFotografia, areaMoldura, sobra, sobraMin, nMin;
    bool temValido = false;

    cin >> a >> l >> n;
    areaFotografia = a * l;

    for(int i = 0; i < n; i ++){
        cin >> x >> y;

        if( (x >= a && y >= l) || (x >= l && y >= a) ){
            areaMoldura = x * y;
            sobra = areaMoldura - areaFotografia;

            if(!temValido){
                temValido = true;
                sobraMin = sobra;
                nMin = i + 1;
                continue;
            }

            if(sobra < sobraMin){
                sobraMin = sobra;
                nMin = i + 1;
            }
        }
    }

    if(!temValido){
        nMin = -1;
    }

    cout << nMin << endl;

    return 0;
}