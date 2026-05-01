#include <iostream>
#include <queue>
using namespace std;

int main(){
    int n, f;
    cin >> n >> f;
    
    char mapa[500][501];
    for(int i = 0; i < n; i++) cin >> mapa[i];
    
    // direcoes: cima, baixo, esquerda, direita
    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};
    
    // BFS comecando do (0,0)
    queue<pair<int,int>> fila;
    
    // so começa se (0,0) for invadivel
    if(mapa[0][0] - '0' <= f){
        mapa[0][0] = '*';
        fila.push({0, 0});
    }
    
    while(!fila.empty()){
        auto [x, y] = fila.front();
        fila.pop();
        
        for(int d = 0; d < 4; d++){
            int nx = x + dx[d];
            int ny = y + dy[d];
            
            // checar se esta dentro do mapa
            if(nx < 0 || nx >= n || ny < 0 || ny >= n) continue;
            // checar se ja foi invadido
            if(mapa[nx][ny] == '*') continue;
            // checar se a lava consegue invadir
            if(mapa[nx][ny] - '0' > f) continue;
            
            mapa[nx][ny] = '*';
            fila.push({nx, ny});
        }
    }
    
    for(int i = 0; i < n; i++) cout << mapa[i] << "\n";
    return 0;
}