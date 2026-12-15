#include <bits/stdc++.h>
using namespace std;
vector<int> v;
int n;
bool che[4000001]; //4mb
int lp, rp; //투포인터

int main(){
    cin >> n;

    for(int i=2; i<=n; i++){ //n까지의 수 소수 여부 만들기
        if(che[i]) continue;
        for(int j=i*2; j<=n; j+=i){ //현재의 수의 배수들은 소수가 아님
            che[j] = 1;
        }
    }


    //cout << n << " 's decimal is ";
    for(int i=2; i<=n; i++){
        if(che[i]) continue;
        v.push_back(i);
    }
    int sum=0;
    int ret=0;
    while(1){
        if(sum >= n) sum -= v[lp++]; // 2 3 5 ...
        else if(rp == v.size()) break;
        else sum += v[rp++];
        if(sum == n) ret++;
    }
    cout << ret;
}