#include <bits/stdc++.h>
using namespace std;

int f (char x, char y, string s) {
  int cnt = 0;
  int n = s.size();
  int p = 0, ret = 0;
  for (int i = 0 ; i < n ; i++) {
    if (p) {
      if (s[i] != x) ret++;
      else {
        cnt++;
        p ^= 1;
      }
    } else {
      if (s[i] != y) ret++;
      else {
        cnt++;
        p ^= 1;
      }
    }
  }
  if (cnt % 2 && x != y) ret++;
  return ret;
}

void Solve() {
  string s;
  cin >> s;
  int ans = s.size();
  for (char i = '0' ; i <= '9' ; i++) {
    for (char j = '0' ; j <= '9' ; j++) {
      ans = min (ans, f (i, j, s) );
    }
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
