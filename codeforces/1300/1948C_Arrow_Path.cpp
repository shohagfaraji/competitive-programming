#include<bits/stdc++.h>
using namespace std;

bool rng(int x, int y, int n){
    return (x>=0 && x<2 && y>=0 && y<n);
}

void Solve(){
    int n;
    cin >> n;
    vector<string> s(2);
    for(auto &i : s) cin >> i;
    int dx, dy;
    vector<pair<int,int>> q;
    q.push_back({0, 0});
    vector<vector<int>> vis(2, vector<int>(n, 0));
    for(int it = 0 ; it < q.size() ; it++){
        auto [i, j] = q[it];
        for(int di = -1 ; di <= 1 ; di++){
            for(int dj = -1 ; dj <= 1 ; dj++){
                if(di*di + dj*dj == 1){
                    dx = i + di, dy = j + dj;
                    if(rng(dx, dy, n)){
                        dy += (s[dx][dy]=='<'?-1:1);
                        if(!vis[dx][dy]){
                            vis[dx][dy] = true;
                            q.push_back({dx,dy});
                        }
                    }
                }

            }
        }
    }
    cout << (vis[1][n-1] ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
