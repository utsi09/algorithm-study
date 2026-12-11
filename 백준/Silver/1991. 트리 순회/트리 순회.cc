#include <bits/stdc++.h>
using namespace std;
int n;
int adj[100][2];
int visited[100];


void frontdfs(int s){
    cout << char(s);
    for(int d=0; d<2; d++){
        if(adj[s][d] == 46) { //.은 못감
            continue;
        }
        frontdfs(adj[s][d]);
    }
    return;
}

void centerdfs(int s){ 
    for(int d=0; d<2; d++){
        if(d == 1){
            cout << char(s);
        }
        if(adj[s][d] == 46) { //.은 못감
            continue;
        }
        centerdfs(adj[s][d]);
    }
    return;
}

void backdfs(int s){
    for(int d=0; d<2; d++){
        if(adj[s][d] == 46) { //.은 못감
            continue;
        }
        backdfs(adj[s][d]);
    }
    cout << char(s);
    return;
}

// 65 ~ 90
// . 은 46
int main(){
    cin >> n;
    char sig,l,r; 
    for(int i=0; i<n; i++){
        cin >> sig >> l >> r;
        adj[sig][0] = l;
        adj[sig][1] = r;
    }

    frontdfs(65); cout << '\n';
    centerdfs(65); cout << '\n';
    backdfs(65);

    return 0;
}