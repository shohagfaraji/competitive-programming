#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s, t;
  cin >> s >> t;
  int ans = 0, n = s.size(), m = t.size();
  for (int i = 0 ; i <= (n - m) ; i++) {
    if (s.substr (i, m) == t) {
      ans++;
      s[i + m - 1] = '#';
      i += m - 1;
    }
  }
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
