#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

const int N = 101;
int n, m;
char C[N][N], c;
set<char> s;
vector<pair<int,int>> a{
    {-1, 0}, {1, 0},
    {0, 1}, {0, -1}
};

bool valid(int i, int j){
    return (i < n && i >= 0 && j < m && j >= 0);
}

void deputy(int i, int j){
    int x, y;
    for(int k = 0 ; k < 4 ; k++){
        x = a[k].ff + i;
        y = a[k].ss + j;
        if(valid(x, y)){
            char t = C[x][y];
            if(t != '.' && t != c)
                s.insert(C[x][y]);
        }
    }
}

void Solve(){
    cin >> n >> m >> c;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            cin >> C[i][j];
        }
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(C[i][j] == c)
                deputy(i, j);
        }
    }
    cout << s.size() << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
