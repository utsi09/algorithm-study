#include <bits/stdc++.h>
using namespace std;
int n;
int adj[501][501];
int dp[501][501];
int dy[2] = {1, 1};
int dx[2] = {0, 1};

int dfs_dp(int i, int j){
    int& here = dp[i][j];
    if(i == n-1){
        return 0;
    }
    if(here != -1) return here;
    here = 0;
    for(int d=0; d<2; d++){
        int ny = i + dy[d];
        int nx = j + dx[d];
        if(nx > ny) continue;
        here = max(here, dfs_dp(ny,nx) + adj[ny][nx]);
    }
    return here;
}

int main(){
    cin >> n;
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            cin >> adj[i][j];
        }
    }

    fill(&dp[0][0], &dp[0][0]+501*501, -1);

    cout << dfs_dp(0,0) + adj[0][0];
    

    return 0;
}