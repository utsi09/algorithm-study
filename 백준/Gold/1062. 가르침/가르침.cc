#include <bits/stdc++.h>
using namespace std;
int n,k;
int words[51];
int ret = 0;

void solve(int i, int saved, int k){
    if(k == 0 || i == 26){
        int cnt = 0;
        for(int idx=0; idx<n; idx++){
            if((words[idx] & saved) == words[idx]) cnt++;
        }
        ret = max(ret, cnt);
        return;
    }
    if(saved & 1<<i){
        solve(i+1, saved, k);
        return;
    }
    solve(i+1, saved | 1<<i, k-1);
    solve(i+1, saved, k);
    return;
}

int main(){
    cin >> n >> k;
    if(k < 5){ // a n t i c 5개는 무조건 배움
        cout << 0;
        return 0;
    }

    for(int i=0; i<n; i++){
        string s;
        cin >> s;
        for(char tmp : s){
            words[i] |= 1 << tmp - 'a';
        }
    }

    int saved = 0;
    for(char tmp : string("antic")){
        saved |= 1 << tmp - 'a';
    }
    solve(0, saved, k-5);
    /*
    n개의 글자 구성이 잇다
    각 i별로 배우는 글자들을 저장해서 백트래킹
    k를 넘거나 그러면 리턴
    */
    cout << ret;


    return 0;
}