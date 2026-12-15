#include <bits/stdc++.h>
using namespace std;
int n;
//vector<pair<int,int>> v;
priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
int now_time = 0;
int ret;

void assign_room(){

    while(pq.size()){       
        int e = pq.top().first;
        int s = pq.top().second;
        pq.pop();
        if(s < now_time) continue; //과거로는 못감
        now_time = e; //회의 종료
        ret++;
    }

    return;
}

int main(){
    cin >> n;
    int st, et;
    for(int i=0; i<n; i++){
        cin >> st >> et;
        pq.push({et, st}); //종료시간-시작시간
    }

    assign_room();
    cout << ret;
    return 0;
}