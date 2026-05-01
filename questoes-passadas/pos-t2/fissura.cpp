#include <iostream>
#include <queue>
using namespace std;

int main(){
    pair<int,int> coordenada; // Par de coordenadas
    queue<pair<int, int>>lava; // Pilha pra adicionar as coordenadas

    int forca, n, linha, coluna, aux = 0, linhaAtual, colunaAtual;
    char matriz[501][501];

    cin >> n >> forca;

    for(int i = 0; i < n; i++){
            cin >> matriz[i];
    }

    int dj[] = {0, 1, 0, -1}, di[] = {-1, 0, 1, 0}; // Posições adjacentes

    // Adiciona na fila se a lava puder passar e atualiza a matriz com *
    if(matriz[0][0] - '0' <= forca){
        lava.push({0, 0});
        matriz[0][0] = '*';
    }

    // Repete até esvaziar a fila
    while(!lava.empty()){
        aux = 0;

        // Pega a coordenada da frente da fila
        coordenada = lava.front();
        // Pega a linha
        linha = coordenada.first;
        // Pega a coluna
        coluna = coordenada.second;

        // Repete até todos os vizinhos serem analisados
        while(aux < 4){
            // Observa a linha e coluna adjacente
            linhaAtual = linha + di[aux];
            colunaAtual = coluna + dj[aux];

            // Analisa se a posição é válida
            if(linhaAtual >= 0 && linhaAtual < n && colunaAtual >= 0 && colunaAtual < n){

                // Analisa se não foi atigido e se pode ser atingido
                if(matriz[linhaAtual][colunaAtual] != '*' && matriz[linhaAtual][colunaAtual] - '0' <= forca){

                    // Atualiza a matriz com '*'
                    matriz[linhaAtual][colunaAtual] = '*'; 

                    // Adiciona a posição na fila pra analisar depois 
                    lava.push({linhaAtual, colunaAtual});
                }
            }
            // Incrementa aux pra passar pro próximo vizinho
            aux++;
        } 

        lava.pop();
    }

    for(int i = 0; i < n; i++){
        cout << matriz[i] << "\n";
    }

    return 0;
}