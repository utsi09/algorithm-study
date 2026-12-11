#include <bits/stdc++.h>
using namespace std;
int n;
int house[1004][3];
int dp[1004][3];
int ret=98765432;

int paint(int i, int color){
    int& here = dp[i][color];

    if(i == n-1){ //깊이가 끝이면
        return house[i][color];
    }
    if(here != 98765432) return here;
    for(int d=0; d<3; d++){
        if(color == d) continue;
        here = min(here, house[i][color] + paint(i+1, d)); // 현재 노드의 값 + 리턴값 
    }
    return here;
}


int main(){
    cin >> n;
    for(int i=0; i<n; i++){
        for(int j=0; j<3; j++){
            cin >> house[i][j];
        }
    }

    fill(&dp[0][0], &dp[0][0]+1004*3, 98765432);
    
    for(int i=0; i<3; i++){
        ret = min(ret, paint(0, i));
    }
    cout << ret; 

    return 0;
}