#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n, m;
//int adj[100004][3];
vector<vector<pair<ll,ll>>> v(100004); //[시작위치] {도착지, 가중치}
vector<ll> save_data(100004, 987654321);
int s,e,w;
int base, goal;

void dijkstra(){
    priority_queue<pair<ll,ll>, vector<pair<ll,ll>>, greater<pair<ll,ll>>> pq;
    save_data[base] = 0;
    pq.push({0, base});
    while(pq.size()){
        ll weight = pq.top().first;
        ll place = pq.top().second;
        pq.pop();
        //cout << weight << "-" << place << '\n';
        if(save_data[place] != weight) continue; //꺼냇을때 저장된 값이랑 다르면 스킵
        
        for(pair<ll,ll> tmp : v[place]){
            ll nw = tmp.first;
            ll np = tmp.second;
            //if(save_data[np]) continue; 
            ll new_cost = weight + nw;
            if(save_data[np] > new_cost){
                save_data[np] = new_cost;
                pq.push({new_cost, np});
            }
        }
    }
    return;
}

int main(){
    cin >> n >> m;
    for(int i=0; i<m; i++){
        cin >> s >> e >> w;
        v[s].push_back({w,e}); //가중치 - 목적지 순서로
    }
    cin >> base >> goal;

    dijkstra();
    cout << save_data[goal];
    return 0;
}