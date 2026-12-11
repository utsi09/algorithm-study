#include <bits/stdc++.h>
using namespace std;

vector<int> inputv;
vector<vector<int>> v;
vector<int> tmp;
int n,m;
int visited[10];

void combi(){
    if(tmp.size() == m){
        v.push_back(tmp);
        return;
    }
    for(int i=0; i<n; i++){
        if(visited[i] == 1) continue;
        tmp.push_back(inputv[i]);
        visited[i] = 1;
        combi();
        tmp.pop_back();
        visited[i] = 0;
    }
    return;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for(int i=0; i<n; i++){
        int tmp; cin >> tmp;
        inputv.push_back(tmp);
    }
    sort(inputv.begin(), inputv.end());

    combi();
    
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());

    for(auto tmpv : v){
        for(auto i : tmpv){
            cout << i << " ";
        }
        cout << '\n';
    }
    
    return 0;
}