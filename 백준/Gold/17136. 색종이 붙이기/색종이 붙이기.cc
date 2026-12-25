#include <bits/stdc++.h>
using namespace std;
int adj[11][11];
int ret = INT_MAX;
map<int,int> m;

bool check(int i, int j, int cnt){
    if(i+cnt > 10 || j+cnt > 10) return false;
    for(int ii=i; ii<i+cnt; ii++){ // 0 ~ 5
        for(int jj=j; jj<j+cnt; jj++){
            if(!adj[ii][jj]){
                return false;
            }
        }
    }
    return true;
}

void draw(int i, int j, int size_, int value){
    for(int ii=i; ii<i+size_; ii++){ // 0 ~ 5
        for(int jj=j; jj<j+size_; jj++){
            adj[ii][jj] = value;
        }
    }
    return;
}

void dfs(int i, int j, int cnt){
    if(cnt >= ret) return;
    if(j == 10){
        dfs(i+1, 0, cnt);
        return;
    }
    if(i == 10){
        ret = min(ret, cnt);
        return;
    }
    if(adj[i][j] == 0){
        dfs(i, j+1, cnt);
        return;
    }

    for(int size_=5; size_>=1; size_--){ //큰 색종이부터
        if(m[size_] == 5) continue;
        if(check(i,j,size_)){
            //cout << "find!\n";
            m[size_]++;
            draw(i,j,size_,0);
            dfs(i,j+size_,cnt+1);
            draw(i,j,size_,1); //원복
            m[size_]--;
        }   
    }
    return;
}

int main(){
    for(int i=0; i<10; i++){
        for(int j=0; j<10; j++){
            cin >> adj[i][j];
        }
    }

    dfs(0,0,0);

    ret == INT_MAX ? cout << "-1" : cout << ret;
    return 0;
}
 