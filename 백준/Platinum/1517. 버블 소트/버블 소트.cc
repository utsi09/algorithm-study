#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
vector<ll> a;
ll penwick[500004];

void update(int i, int value){
    while(i <= n){
        penwick[i] += value;
        i += (i & -i);
    }
    return;
}

ll sum(int i){
    ll ret=0;
    while(i > 0){
        ret += penwick[i];
        i -= (i & -i);
    }
    return ret;
}

int main(){
    cin >> n;
    for(int i=0; i<n; i++){
        ll tmp; cin >> tmp;
        a.push_back(tmp);
    }

    vector<ll> b = a;
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());
    for(int i=0; i<a.size(); i++){
        auto it = lower_bound(b.begin(), b.end(), a[i]);
        a[i] = it - b.begin() + 1; //idx 1부터  
    }
    ll ret = 0;
    for(int i=0; i<a.size(); i++){
        ret += i - sum(a[i]);
        update(a[i], 1); //등장빈도 펜윅트리
    }
    
    cout << ret;
    return 0;
}