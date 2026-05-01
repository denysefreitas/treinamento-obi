#include <iostream>
using namespace std;

int main(){
    int num_sorteado, pos;
    bool livre[] = {true, true, true};

    for(int i = 0; i < 2; i++){
        cin >> num_sorteado;

        pos = num_sorteado % 3;

        if(!livre[pos]){
            pos = (num_sorteado + 1) % 3;
        }
        
        livre[pos] = false;
    }

    for(int i = 0; i < 3; i++){
        if(livre[i]){
            cout << i;
        }
    }

    return 0;
}