#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s, t;
  cin >> s >> t;
  int n = s.size();
  int m = t.size();
  bool f = false;
  string rs = s;
  reverse (rs.begin(), rs.end() );
  for (int i = 0 ; i < n ; i++) {
    for (int j = 1 ; i + j <= n ; j++) {
      int mn = min (j, m);
      if (s.substr (i, mn) == t.substr (0, mn) ) {
        int l = m - mn, x = n - (i + mn) + 1;
        if (x + l > n) continue;
        f |= (rs.substr (x, l) == t.substr (mn, l) );
      }
    }
  }
  cout << (f ? "YES" : "NO");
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
