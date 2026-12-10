#include <bits/stdc++.h>
using namespace std;

int cnt;
int adj[10][10];
int adj2[10][10];
int adj3[10][10];

int n,m;

int main(){
    cin >> n >> m;

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            adj[i][j] = cnt;
            cnt++;
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout << setw(3) <<adj[i][j] << " ";
        }
        cout << '\n';
    }

    cout << "----------"<<'\n';
    //180도 회전
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            adj2[n-i-1][m-j-1] = adj[i][j];
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout << setw(3) <<adj2[i][j] << " ";
        }
        cout << '\n';
    }

    cout << "----------"<<'\n';
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(adj[i][j] == adj2[i][j]) cout << "O ";
            else cout << "X ";
        }
        cout << '\n';
    }
    return 0;
}
