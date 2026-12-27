#include <bits/stdc++.h>
using namespace std;
int n,k;
int adj[13][13];
int dy[4]={0,0,-1,1};
int dx[4]={1,-1,0,0};

struct horse{
    int order=1; //해당칸의 순서
    int i,j,d;
    bool operator<(const horse& other) const{
        return order < other.order;
    }
};
vector<horse> horses;

void init(){
    cin >> n >> k;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> adj[i][j];
        }
    }
    for(int i=0; i<k; i++){
        horse h;
        cin >> h.i >> h.j >> h.d;
        h.i--;
        h.j--;
        h.d--;
        horses.push_back(h);
    }
    return;
}

bool stacking_there(vector<int> v, int ny, int nx){
    int next_order = 1;
    for(int i=0; i<horses.size(); i++){ //해당칸 기존말들 조사
        if(horses[i].i == ny && horses[i].j == nx){//위치 같으면
            next_order++;
        }
    }
    //cout << next_order + v.size() << "is end condition" <<'\n';
    if((next_order + v.size()) > 4) return false;

    for(int& h_i : v){ //위에 말들
        horses[h_i].i = ny;
        horses[h_i].j = nx;
        horses[h_i].order = next_order++;
    }
    return true;
}

bool move(){
    for(int i=0; i<horses.size(); i++){
        vector<int> move_together;
        int& my_i = horses[i].i;
        int& my_j = horses[i].j;
        int& my_d = horses[i].d;
        int& my_order = horses[i].order;
        //현재칸 내위에 누가 있는지
        for(int j=0; j<horses.size(); j++){
            if(i == j) continue;
            if(horses[j].i == my_i && horses[j].j == my_j){//위치 같으면
                if(horses[j].order > my_order){ //내 위에 얹어져있다면
                    move_together.push_back(j);
                    //cout << j << "is added\n";
                }
            }
        }
        move_together.push_back(i);
        sort(move_together.begin(), move_together.end(),
        [](int a, int b){
            return horses[a].order < horses[b].order;
        }
        );
        //이동
        int ny = my_i + dy[my_d];
        int nx = my_j + dx[my_d];
        if(ny<0 || nx<0 || ny>=n || nx>=n || adj[ny][nx]==2){ //맵을 벗어나거나 파란색이면
            my_d % 2 == 0 ? my_d += 1 : my_d -= 1; // 방향 반대로 0 > 1 , 1 > 0 or 2 > 3 , 3 > 2
            ny = my_i + dy[my_d];
            nx = my_j + dx[my_d];
            if(ny<0 || nx<0 || ny>=n || nx>=n || adj[ny][nx]==2) continue; //바꿔도 그대로면 가만히
        }
        if(adj[ny][nx] == 0){ //흰색
            if(!stacking_there(move_together, ny, nx)) return false;
        }
        else if(adj[ny][nx] == 1){ //빨간색
            reverse(move_together.begin(), move_together.end()); //순서 반대로
            if(!stacking_there(move_together, ny, nx)) return false;
        }
    }
    return true;
}

int main(){
    init();
    for(int t=1; t<=1000; t++){
        if(!move()){
            cout << t;
            return 0;
        }
    }
    cout << "-1\n";

    return 0;
}