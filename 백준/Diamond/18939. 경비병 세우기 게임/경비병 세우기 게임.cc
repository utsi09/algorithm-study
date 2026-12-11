#include <bits/stdc++.h>
using namespace std;

int tc;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> tc;
    while(tc--){
        int n,m,k;
        cin >> n >> m >> k;
        if(2*k > m && 2*k > n){ //한번에 끝날 가능성
            cout << "Yuto\n";
            continue;
        }
        (n%2 == 1 && m%2 == 1) ? cout << "Yuto\n" : cout << "Platina\n";
    }

    
    return 0;
}