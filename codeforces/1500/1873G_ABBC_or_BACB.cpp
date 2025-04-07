#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  bool f = (s[0] == 'B' || s[n - 1] == 'B');
  int ans = 0, mn = n, c = 0;
  for (int i = 0 ; i < n ; i++) {
    if (i) f |= (s[i - 1] == s[i] && s[i] == 'B');
    if (s[i] == 'B') {
      mn = min (mn, c);
      c = 0;
    } else {
      ans++;
      c++;
    }
  }
  if (c) mn = min (mn, c);
  if (!f) ans -= mn;
  cout << ans;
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
