#include <bits/stdc++.h>
using namespace std;
vector<int> v;
int n;
bool che[4000001]; //4mb

int main(){
    cin >> n;
    che[0] =1; che[1] = 1;
    if (n==1 || n==2) {
        puts("1");
        return 0;
    }
    for(int i=2; i<=n; i++){ //n까지의 수 소수 여부 만들기
        if(che[i]) continue;
        for(int j=i*2; j<=n; j+=i){ //현재의 수의 배수들은 소수가 아님
            che[j] = 1;
        }
    }

    cout << n << " 's decimal is ";
    for(int i=0; i<n; i++){
        if(che[i]) continue;
        cout << i << " ";
    }

}
