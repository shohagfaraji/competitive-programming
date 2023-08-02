#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
using namespace std;

int a[3][3] = {{1, 1, 1},
              {1, 1, 1},
              {1, 1, 1}};
vector<pair<int,int>> vp;
int xy[4][2] = {
    {1, 0}, {-1, 0},
    {0, 1}, {0, -1},
};
bool valid(int x, int y){
    bool ck = true;
    ck &= (x < 3 && x >= 0);
    ck &= (y < 3 && y >= 0);
    return ck;
}
void change(int &i, int &j){
    a[i][j] ^= 1;
    for(int k = 0 ; 4 > k ; k++){
        int x = xy[k][0] + i;
        int y = xy[k][1] + j;
        if(valid(x, y)){
            a[x][y] ^= 1;
        }
    }
}
void print(){
    for(int i = 0 ; vp.size() > i ; i++){
        change(vp[i].ff, vp[i].ss);
    }
    for(int i = 0 ; 3 > i ; i++){
        for(int j = 0 ; 3 > j ; j++){
            cout << a[i][j];
        }
        cout << '\n';
    }
}
void Solve(){
    for(int i = 0 ; 3 > i ; i++){
        for(int j = 0 ; 3 > j ; j++){
            int x; cin >> x;
            if(x & 1) vp.pb({i,j});
        }
    }
    print();
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
