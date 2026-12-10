#include <bits/stdc++.h>
using namespace std;
int n;
vector<vector<int>> v(100000);
vector<vector<int>> v2(100000);
vector<int> ret(100000);
int visited[100000];

void bfs(){
    queue<int> q;
    q.push(1);
    while(q.size()){
        int here = q.front(); //for문 자식들의 부모
        q.pop();
        if(visited[here]) continue;
        visited[here] = 1;
        
        for(int next : v[here]){
            if(next == 1 || ret[next]) continue;
            ret[next] = here;
            q.push(next);
        }
        for(int next : v2[here]){
            if(next == 1 || ret[next]) continue;
            ret[next] = here;
            q.push(next);
        }
    }
}

int main(){
    int a,b;
    cin >> n;
    for(int i=0; i<n-1; i++){
        cin >> a >> b;
        v[a].push_back(b);
        v2[b].push_back(a);
    }
    
    bfs();

    for(int i=2; i<=n; i++){
        cout << ret[i] << '\n';
    }
    return 0;
}