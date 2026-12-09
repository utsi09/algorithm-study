#include <bits/stdc++.h>
using namespace std;

const int Max_N = 500001;
//길이를 인덱스로 저장
int bottom[Max_N];
int top[Max_N];
int psum[Max_N];

int main(){
    int N, H;
    cin >> N >> H;
    int cnt= 0;
    int least=2e9;
    for(int i=0; i<N; i++){
        int length;
        cin >> length;
        if(i%2 ==0){
            bottom[length]++;
        }
        else{
            top[length]++;
        }
    }
    for(int i= H-1; i>=1; i--){
        bottom[i] += bottom[i+1];
        top[i] += top[i+1];
    }
    for(int i=1; i <= H; i++){
        int total = bottom[i] + top[H-i+1];
        if (total < least){
            least = total; //층수에 대한 장애물 개수
            // cout <<i << "층에서 " << least << "갱신 \n";
            cnt = 1;
        }
        else if(total == least) {
            cnt++; 
            // cout<<i<<"층에서"<<cnt<<"cnt 증가 \n";
        }
    }
    cout << least <<" "<< cnt;
    return 0;
    
}