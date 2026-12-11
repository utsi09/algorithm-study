#include <bits/stdc++.h>
typedef long long ll;
using namespace std;


ll a,b,c;

ll solve(ll b){
    if(b == 1) return a % c;

    ll half = solve(b / 2);

    if(b % 2 == 0)
        return (half * half) % c;
    else
        return ((half * half) % c * a) % c;
}

int main(){
    cin >> a >> b >> c;
    cout << solve(b);
    return 0;
}