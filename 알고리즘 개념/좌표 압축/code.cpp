#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
vector<ll> a;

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
        a[i] = it - b.begin();  
    }
    
    for(int i=0; i<a.size(); i++){
        cout << a[i] << " ";
    }

    return 0;
}
