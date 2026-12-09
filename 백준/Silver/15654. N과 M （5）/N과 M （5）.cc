#include <bits/stdc++.h>
using namespace std;
int n,m;
vector<int> v;
vector<int> ret;
int visited[10];

void permu(int idx){
    if(ret.size() == m){
        for(int tmp : ret){
            cout << tmp << " ";
        }
        cout << '\n';
        return;
    }
    for(int i=0; i<n; i++){
        if(visited[i]) continue;
        ret.push_back(v[i]);
        visited[i] = 1;
        permu(i+1);
        ret.pop_back();
        visited[i] = 0;
    }
    return;

}

int main(){
    cin >> n >> m;
    for(int i=0; i<n; i++){
        int tmp; cin >> tmp;
        v.push_back(tmp);
    }
    sort(v.begin(), v.end());

    permu(-1);

    return 0;
}