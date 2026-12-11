#include <bits/stdc++.h>
using namespace std;

vector<int> inputv;
vector<vector<int>> v;
vector<int> tmp;
int n,m;

void combi(int depth){
    if(tmp.size() == m){
        v.push_back(tmp);
        return;
    }
    for(int i=depth; i<n; i++){
        tmp.push_back(inputv[i]);
        combi(i);
        tmp.pop_back();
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

    combi(0);
    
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