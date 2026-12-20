#include <bits/stdc++.h>
using namespace std;
int n;
vector<int> v;
long long s,e,cnt[100004],ret;

int main(){
    cin >> n;
    for(int i=0; i<n; i++){
        int tmp; cin >> tmp;
        v.push_back(tmp);
    }

    while(e < n){
        if(cnt[v[e]]){ //중복된 값이면
            ret += (e - s);
            //cout << ret;
            cnt[v[s]]--;
            s++;
            continue;
        }
        cnt[v[e]]++;
        e++;
    }
    ret += (e-s) * (e-s+1) / 2; //등차수열 공식
    cout << ret;
    return 0;
}