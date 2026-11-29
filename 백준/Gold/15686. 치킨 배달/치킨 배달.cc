#include <bits/stdc++.h>
using namespace std;
int n,m;
int num;
vector<vector<int>> ch_combi;
vector<pair<int,int>> _home, _chicken;
int ans=1e8;

void combi(int start, vector<int> v){
    if(v.size() == m){
        ch_combi.push_back(v);
        return;
    }
    for(int i=start+1; i < _chicken.size();i++){
        v.push_back(i);
        combi(i,v);
        v.pop_back();
    }
}

int main() {
    cin >> n >> m;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> num;
            if(num == 1) _home.push_back(make_pair(i,j));
            if(num == 2) _chicken.push_back(make_pair(i,j));
        }
    }
    vector<int> v;
    combi(-1,v);


    for(vector<int> i : ch_combi){
        
        int ret= 0;
        for(pair<int,int> home : _home){
            int _dis = 987654;
            for(int idx : i){
                int dis = abs(home.first - _chicken[idx].first) + abs(home.second - _chicken[idx].second);
                _dis = min(dis, _dis);
            }
            ret += _dis;
        }
        ans = min(ans, ret);
    }
    cout << ans;

    return 0;
}

