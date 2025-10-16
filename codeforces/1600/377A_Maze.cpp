#include <bits/stdc++.h>
using namespace std;

int n, m, k;
vector<vector<char>> a;
vector<vector<int>> vis;

int dx[4] = {+1, -1, 0, 0};
int dy[4] = {0, 0, +1, -1};

bool isValid ( int x, int y ) {
  return ! ( x < 0 || y < 0 || x >= n || y >= m || a[x][y] != '.' || vis[x][y] );
}

void dfs ( int x, int y ) {
  vis[x][y] = 1 ;
  for ( int i = 0 ; i < 4 ; i++ ) {
    int nx = x + dx[i];
    int ny = y + dy[i];
    if ( isValid (nx, ny) )
      dfs (nx, ny) ;
  }
  if ( k > 0 ) {
    a[x][y] = 'X';
    k-- ;
  }
}

void Solve() {
  cin >> n >> m >> k ;
  a.assign (n, vector<char> (m) ) ;
  vis.assign (n, vector<int> (m, 0) ) ;
  int sx = -1, sy = -1 ;
  for (int i = 0 ; i < n ; i++ ) {
    for (int j = 0 ; j < m ; j++ ) {
      cin >> a[i][j];
      if ( a[i][j] == '.' && sx == -1 ) sx = i, sy = j;
    }
  }
  dfs (sx, sy) ;
  for (int i = 0 ; i < n ; i++ ) {
    for (int j = 0 ; j < m ; j++ )
      cout << a[i][j];
    cout << '\n';
  }
}

int main() {
  ios_base::sync_with_stdio (0) ;
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0 ;
}
