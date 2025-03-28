#include<bits/stdc++.h>
using namespace std;

int dx[] = {0, 0, -1, +1};
int dy[] = {+1, -1, 0, 0};

bool isVal(int i, int j, int &n, int &m) {
    return (i>=0 && i<n && j>=0 && j<m);
}

void bfs(int i, int j, int n, int m, vector<string> &s, vector<vector<bool>> &vis) {
    queue<pair<char,pair<int,int>>> q;
    q.push({'W', {i, j}});
    vis[i][j] = true;
    while(!q.empty()) {
        auto [c, xy] = q.front();
        auto [x, y] = xy;
        q.pop();
        s[x][y] = c;
        for(int i = 0 ; i < 4 ; i++) {
            if(isVal(x+dx[i], y+dy[i], n, m)) {
                if(s[x+dx[i]][y+dy[i]] != '.' || vis[x+dx[i]][y+dy[i]]) continue;
                vis[x+dx[i]][y+dy[i]] = true;
                if(c == 'W') {
                    q.push({'B', {x+dx[i], y+dy[i]}});
                } else {
                    q.push({'W', {x+dx[i], y+dy[i]}});
                }
            }
        }
    }
}


void Solve() {
    int n, m;
    cin >> n >> m;
    vector<string> s(n);
    for(string &i : s) cin >> i;
    vector<vector<bool>> vis(n, vector<bool>(m, false));
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < m ; j++) {
            if(s[i][j] != '.' || vis[i][j]) continue;
            bfs(i, j, n, m, s, vis);
        }
    }
    for(string &i : s) {
        cout << i << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
