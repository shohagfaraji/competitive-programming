#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9 + 7;

void Solve() {
  ll x, y, n;
  cin >> x >> y >> n;
  vector<ll> a{x, y, y - x, -x, -y, x - y};
  ll ans = a[ (n - 1) % 6] % mod;
  if (ans < 0) ans += mod;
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
