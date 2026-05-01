#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> pilhaNum;
    int n, numeroChefe, soma = 0;

    cin >> n;

    for(int i = 0; i < n; i++){
        cin >> numeroChefe;

        if(numeroChefe != 0){
            pilhaNum.push(numeroChefe);
        } else {
            // Por proteção, faça um else if pra ver se a pilha não tá vazia antes de remover
            pilhaNum.pop();
        }
    }

    while(!pilhaNum.empty()){
        soma += pilhaNum.top();
        pilhaNum.pop();
    }

    cout << soma;

    return 0;
}