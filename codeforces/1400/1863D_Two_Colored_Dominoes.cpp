#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<string> s (n);
  for (string &i : s) cin >> i;
  bool f = false;
  for (int i = 0 ; i + 1 < n ; i++) {
    vector<int> p;
    for (int j = 0 ; j < m ; j++) {
      if (s[i][j] == 'U') {
        p.emplace_back (j);
      }
    }
    if (p.size() & 1) {
      f = true;
      break;
    }
    for (int k = 0 ; k < p.size() ; k++) {
      int j = p[k];
      if (k & 1) {
        s[i][j] = 'W';
        s[i + 1][j] = 'B';
      } else {
        s[i][j] = 'B';
        s[i + 1][j] = 'W';
      }
    }
  }
  for (int j = 0 ; j + 1 < m ; j++) {
    vector<int> p;
    for (int i = 0 ; i < n ; i++) {
      if (s[i][j] == 'L') {
        p.emplace_back (i);
      }
    }
    if (p.size() & 1) {
      f = true;
      break;
    }
    for (int k = 0 ; k < p.size() ; k++) {
      int i = p[k];
      if (k & 1) {
        s[i][j] = 'W';
        s[i][j + 1] = 'B';
      } else {
        s[i][j] = 'B';
        s[i][j + 1] = 'W';
      }
    }
  }
  if (f) {
    cout << -1;
    return;
  }
  for (string &i : s)
    cout << i << '\n';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
