#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
int n;
vector<int> v;
ll tree[1000004];


void update(int idx, ll value){
    while(1){
        if(idx > n) break;
        //cout << idx << " :tree idx & v : "<< value <<'\n';
        tree[idx] += value;
        idx += (idx & -idx);
    }
    return;
}

ll sum(int i){
    ll ret = 0; 
    while(1){
        if(i < 1) break;
        ret += tree[i];
        i -= (i & -i);
    }
    return ret;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    v.push_back(0);
    for(int i=0; i<n; i++){
        int tmp; cin >> tmp;
        v.push_back(tmp);
    }

    for(int i=1; i<=n; i++){
        ll value = v[i-1];
        ll next_value = v[i];
        update(i, next_value - value); //차분배열로 펜윅트리
    }

    int tc;
    cin >> tc;
    while(tc--){
        int cmd = 0; 
        cin >> cmd;
        if(cmd == 1){
            ll lp,rp,add;
            cin >> lp >> rp >> add;
            update(lp, add);
            update(rp+1, -add);
        }

        else if(cmd == 2){
            int idx; cin >> idx;
            cout << sum(idx) << '\n';
        }
    }


    return 0;
}