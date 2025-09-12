#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9 + 7;

ll pw (ll a, ll b) {
  ll ret = 1;
  a %= mod;
  while (b > 0) {
    if (b & 1)
      ret = (ret * a) % mod;
    a = (a * a) % mod;
    b >>= 1;
  }
  return ret;
}

void Solve() {
  string s;
  cin >> s;
  ll c = 0, ans = 0;
  int n = s.size();
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == 'a') {
      c++;
    } else {
      ans += pw (2, c) - 1;
      ans %= mod;
      if (ans < 0)
        ans += mod;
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
