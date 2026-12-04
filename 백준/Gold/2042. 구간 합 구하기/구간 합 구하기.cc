#include <bits/stdc++.h>
using namespace std;
int n,m,k;
vector<long long> tree;
vector<long long> arr;

void update(int i, long long v){
    while(i < tree.size()){
        tree[i] += v;
        i += (i & -i);
    }
}

long long sum(int i){
    long long ret=0;
    while(i > 0){
        ret += tree[i];
        i -= (i & -i);
    }
    return ret;
}

long long query(int l, int r){
    return (sum(r) - sum(l-1));
}

int main() {
    cin >> n >> m >> k;
    tree.resize(n+1, 0);
    arr.resize(n+1, 0);

    for(int i=1; i<=n; i++){
        cin >> arr[i];
        update(i, arr[i]);
    }   

    for(int i=0; i<m+k; i++){
        long long a,b,c;
        cin >> a >> b >> c;
        if(a == 1){
            update(b, c - arr[b]);
            arr[b] = c;
        }
        else cout << query(b,c) <<'\n';
    }

    return 0;
}