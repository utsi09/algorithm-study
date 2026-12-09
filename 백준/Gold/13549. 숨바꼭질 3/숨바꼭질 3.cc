#include <bits/stdc++.h>
using namespace std;
int n,k;
int dp[200001]; //해당 위치에서 k까지 걸리는 최소 시간

int solve(){
    if(n >= k) return n - k;
    int ret=0;
    deque<pair<int,int>> q;
    q.push_back({n,0});
    while(q.size()){
        int here = q.front().first;
        int time = q.front().second;
        q.pop_front();
        if(here < 0 || here >= 2*k) continue;
        if(here == k){
            ret = time;
            break;
        }
        if(dp[here] != 100001) continue;
        dp[here] = time;
        q.push_front({here*2, time});
        q.push_back({here+1, time+1});
        q.push_back({here-1, time+1});
    }
    return ret;
}

int main(){
    cin >> n >> k;
    fill(&dp[0], &dp[0]+200001, 100001);
    cout << solve(); 
    return 0;
}