#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<string> a (n);
  for (string &s : a) cin >> s;
  int ans = 0;
  vector<vector<int>> b (n, vector<int> (m, 0) );
  for (int i = 0 ; i < n ; i++) {
    int cnt = 0;
    for (int j = 0 ; j < m ; j++) {
      if (a[i][j] == '*')
        cnt++;
    }
    for (int j = 0 ; j < m ; j++) {
      b[i][j] = cnt;
    }
    ans += cnt;
  }
  for (int j = 0 ; j < m ; j++) {
    int cnt = 0;
    for (int i = 0 ; i < n ; i++) {
      if (a[i][j] == '*')
        cnt++;
    }
    for (int i = 0 ; i < n ; i++) {
      b[i][j] += cnt;
    }
  }
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      int s = b[i][j];
      if (a[i][j] == '*')
        s--;
      if (s == ans) {
        cout << "YES\n" << i + 1 << " " << j + 1;
        return;
      }
    }
  }
  cout << "NO";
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
