#include <bits/stdc++.h>
using namespace std;
int n,m;
int adj[301][301];
int dy[2] = {0, 1};
int dx[2] = {1, 0};
int visited[301][301];

bool bfs(){
    visited[0][0] = 1;
    queue<pair<int,int>> q;
    q.push({0,0});
    while(q.size()){
        int i = q.front().first;
        int j = q.front().second;
        q.pop();
        if(i == n-1 && j == m-1){
            return true;
        }
        for(int d=0; d<2; d++){
            int ny = i + dy[d];
            int nx = j + dx[d];
            if(ny<0 || nx<0 || ny>=n || nx>=m || visited[ny][nx]) continue;
            if(!adj[ny][nx]) continue;
            q.push({ny,nx});
            visited[ny][nx] = 1;
        }
    }
    return false;
}


int main(){
    cin >> m >> n;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> adj[i][j];
        }
    }

    bfs() ? cout<<"Yes" : cout << "No";

    return 0;
}