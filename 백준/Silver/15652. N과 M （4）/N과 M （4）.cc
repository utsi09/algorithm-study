#include <bits/stdc++.h>
using namespace std;
int n,m;
vector<int> v;

void combi(int depth){
    if(v.size() == m){
        for(int i : v){
            cout << i << " ";
        }
        cout << '\n';
        return;
    }
    for(int i=depth; i<=n; i++){
        v.push_back(i);
        combi(i);
        v.pop_back();
    }
    return;
}

int main(){
    cin >> n >> m;
    combi(1);

    return 0;
}
