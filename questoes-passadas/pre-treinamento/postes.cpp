#include <iostream>
using namespace std;

int main(){
    int n, substituir = 0, consertar = 0;

    cin >> n;

    int vetor[n];

    for(int i = 0; i < n; i++){
        cin >> vetor[i];
    }

    for(int i = 0; i < n; i++){
        if(vetor[i] < 50){
            substituir++;
        } else if(vetor[i] < 85){
            consertar++;
        }
    }

    cout << substituir << " " << consertar << endl;

    return 0;
}