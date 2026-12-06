#include <bits/stdc++.h>
using namespace std;

int N;
int adj[504][504];
int dp[504][504];

int dx[4] = {0, 1, 0, -1};
int dy[4] = {-1, 0, 1, 0};

int dfs(int y, int x) {
    if (dp[y][x] != -1) return dp[y][x];

    dp[y][x] = 1;

    for (int k = 0; k < 4; k++) {
        int ny = y + dy[k];
        int nx = x + dx[k];

        if (ny < 0 || ny >= N || nx < 0 || nx >= N) continue;

        if (adj[ny][nx] > adj[y][x]) {
            dp[y][x] = max(dp[y][x], dfs(ny, nx) + 1);
        }
    }
    return dp[y][x];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> adj[i][j];
        }
    }

    memset(dp, -1, sizeof(dp));

    int result = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            result = max(result, dfs(i, j));
        }
    }

    cout << result << "\n";
    return 0;
}