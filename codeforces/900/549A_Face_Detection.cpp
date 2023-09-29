#include<bits/stdc++.h>
using namespace std;

int n, m, c;
int dx[] = {-1, -1, 0, +1, +1, +1, 0, -1};
int dy[] = {0, +1, +1, +1, 0, -1, -1, -1};
string s[51];

bool valid(int i, int j, int x, int y){
    i += x; j += y;
    return (i >= 0 && i < n && j >= 0 && j < m);
}

int face(int i, int j){
    int a, c, e, ans = 0;
    a = c = e = 0;
    for(int k = 0 ; k < 3 ; k++){
        if(!valid(i, j, dx[k], dy[k])) continue;
        if(s[i+dx[k]][j+dy[k]] == 'a') a = 1;
        if(s[i+dx[k]][j+dy[k]] == 'c') c = 1;
        if(s[i+dx[k]][j+dy[k]] == 'e') e = 1;
    }
    if(a && c && e) ++ans;
    a = c = e = 0;
    for(int k = 2 ; k < 5 ; k++){
        if(!valid(i, j, dx[k], dy[k])) continue;
        if(s[i+dx[k]][j+dy[k]] == 'a') a = 1;
        if(s[i+dx[k]][j+dy[k]] == 'c') c = 1;
        if(s[i+dx[k]][j+dy[k]] == 'e') e = 1;
    }
    if(a && c && e) ++ans;
    a = c = e = 0;
    for(int k = 4 ; k < 7 ; k++){
        if(!valid(i, j, dx[k], dy[k])) continue;
        if(s[i+dx[k]][j+dy[k]] == 'a') a = 1;
        if(s[i+dx[k]][j+dy[k]] == 'c') c = 1;
        if(s[i+dx[k]][j+dy[k]] == 'e') e = 1;
    }
    if(a && c && e) ++ans;
    a = c = e = 0;
    for(int k = 6 ; k < 8 ; k++){
        if(!valid(i, j, dx[k], dy[k])) continue;
        if(s[i+dx[k]][j+dy[k]] == 'a') a = 1;
        if(s[i+dx[k]][j+dy[k]] == 'c') c = 1;
        if(s[i+dx[k]][j+dy[k]] == 'e') e = 1;
    }
    if(valid(i, j, dx[0], dy[0])){
        if(s[i+dx[0]][j+dy[0]] == 'a') a = 1;
        if(s[i+dx[0]][j+dy[0]] == 'c') c = 1;
        if(s[i+dx[0]][j+dy[0]] == 'e') e = 1;
    }
    if(a && c && e) ++ans;
    return ans;
}

void Solve(){
    cin >> n >> m;
    for(int i = 0 ; i < n ; i++) cin >> s[i];
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(s[i][j] == 'f'){
                c += face(i, j);
            }
        }
    }
    cout << c;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
