#include <bits/stdc++.h>
using namespace std;
int cnt = 0;
int visited[100001]; //해당 칸에 방문한 시간
int cnt_t = 0;


void solve(int n, int k, int time){  
    queue<int> q;
    int ways[100001] = {};
    q.push(n);
    visited[n] = time;
    ways[n] = 1;

    while(!q.empty()){
        n = q.front();
        q.pop();
        time = visited[n];

        //cout << "arrive : " << n << ", time : " << time <<'\n';
        if(n == k){
            cnt = ways[n];
            return;
        }

        for(int i=0; i<3; i++){
            int next;
            if(i==0){
                if(n-1 < 0) continue;
                next = n-1;
            }
            else if(i == 1){
                if(n+1 > 100000) continue;
                next = n+1;
            }
            else if(i == 2){
                if(n*2 > 100000) continue;
                next = n*2;
            }

            if(visited[next] < time + 1) continue; // 이전에 더 빠르게 방문했으면 x

            if(visited[next] == time + 1){
                ways[next] += ways[n];
            }
            else{
                visited[next] = time + 1; //도달한 시간 - 방문배열에 저장
                ways[next] = ways[n];
                q.push(next);
            }
        }
    }
    return;
}


int main(){
    int n, k;
    cin >> n >> k;
    if(n >= k){
        cout << n-k << '\n' << 1;
        return 0;
    }
    fill(visited, visited + 100001, INT_MAX);
    solve(n, k, 0);
    cout << visited[k] << '\n';
    cout << cnt;
    return 0;
}