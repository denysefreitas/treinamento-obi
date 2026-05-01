#include <iostream>
using namespace std;

int main(){
    int sequencia[4];
    char resposta = 'V';

    for (int i = 0; i < 4; i++){
        cin >> sequencia[i];
    }

    if(sequencia[0] != sequencia[2] && sequencia[1] != sequencia[3]){
        resposta = 'F';
    }

    cout << resposta << endl; 
    return 0;
}
