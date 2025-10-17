#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  ll n = s.size(), ans = 0, lp = 0, cnt = 0;
  for (ll i = 0; i < n; i++) {
    cnt += (s[i] == '+') ? 1 : -1;
    if (cnt < 0) {
      ll ps = -cnt;
      if (ps > lp) {
        ans += (ps - lp) * (i + 1);
        lp = ps;
      }
    }
  }
  cout << ans + n;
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
