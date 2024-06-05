#include<bits/stdc++.h>
using namespace std;

bool vis[9][9];
int r1, c1, r2, c2;
struct node{int i, j, p;};
int dx[] = {0, 0, -1, +1, -1, +1, +1, -1};
int dy[] = {+1, -1, 0, 0, +1, -1, +1, -1};

bool isVal(int i, int j){
    return (i>0 && j>0 && i<=8 && j<=8);
}

void bfs(){
    queue<node> q;
    vis[r1][c1] = true;
    q.push({r1,c1, 0});
    while(!(q.empty())){
        node x, y;
        x = q.front();
        if(x.i == r2 && x.j == c2){
            cout << x.p;
            return;
        }
        q.pop();
        vis[x.i][x.j] = true;
        for(int k = 0 ; k < 8 ; k++){
            if(isVal(x.i+dx[k],x.j+dy[k])){
                y.i = x.i+dx[k];
                y.j = x.j+dy[k];
                y.p = x.p + 1;
                q.push(y);
            }
        }
    }
}

void Solve(){
    cin >> r1 >> c1 >> r2 >> c2;
    int rk, bs, kg;
    rk = bs = kg = -1;
    rk = (r1 == r2 || c1 == c2) ? 1 : 2;
    if(((r1+c1)&1)==((r2+c2)&1)){
        int i, j, k = 0;
        i = (r1-c1 <= 0 ? 1 : r1-(c1-1));
        j = (c1-r1 <= 0 ? 1 : c1-(r1-1));
        while(isVal(i+k,j+k)){
            if(i+k==r2 && j+k==c2){
                bs = 1;
                break;
            }
            k++;
        }
        if(bs<0){
            if(r1+c1<=9){
                i = 1;
                j = r1+c1-1;
            } else {
                i = r1-(8-c1);
                j = 8;
            }
            k = 0;
            while(isVal(i+k,j-k)){
                if(i+k==r2 && j-k==c2){
                    bs = 1;
                    break;
                }
                k++;
            }
        }
        if(bs < 0) bs = 2;
    } else bs = 0;
    if(r1 == r2 && c1 == c2){
        rk = bs = kg = 0;
    }
    cout << rk << ' ' << bs << ' ';
    if(!kg) cout << kg;
    else bfs();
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
