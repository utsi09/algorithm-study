#include <bits/stdc++.h>
using namespace std;
int n,k;
int coin[101];
int dp[10001];


int main(){
    cin >> n >> k;
    for(int i=0; i<n; i++){
        cin >> coin[i];
    }
    dp[0] = 1;

    for(int i=0; i<n; i++){
        int ptr = coin[i]; 
        while(1){
            if(ptr > k) break;
            dp[ptr] += dp[ptr - coin[i]];
            ptr++;
        }
    }

    cout << dp[k];
    return 0;
}