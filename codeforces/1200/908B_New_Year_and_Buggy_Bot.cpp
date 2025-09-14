#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<string> a (n);
  for(string &i : a) cin >> i;
  string s;
  cin >> s;
  int XS, YS;
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      if (a[i][j] == 'S') {
        XS = i;
        YS = j;
      }
    }
  }
  int ans = 0;
  vector<int> p = {0, 1, 2, 3};
  vector<int> dx = {1, 0, -1, 0};
  vector<int> dy = {0, 1, 0, -1};
  auto valid = [&] (int x, int y) -> bool {
    return x >= 0 && x < n && y >= 0 && y < m && a[x][y] != '#';
  };
  do {
    int x = XS, y = YS;
    bool ck = false;
    for (int i = 0 ; i < s.size() ; i++) {
      x += dx[p[s[i] - '0']];
      y += dy[p[s[i] - '0']];
      if (!valid (x, y) ) {
        ck = false;
        break;
      }
      if (a[x][y] == 'E') {
        ck = true;
        break;
      }
    }
    if (ck) ans++;
  } while (next_permutation (p.begin(), p.end() ) );
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
