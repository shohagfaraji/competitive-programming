#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll f (ll n, ll k) {
  ll div = n - k;
  ll ret = 1;
  for (ll i = n; i > n - k; i--) {
    ret *= i;
  }
  if (k == 2) return (ret >> 1);
  if (k == 3) return (ret / 3);
  return (3 * ret) >> 3;
}

void Solve() {
  ll n, k;
  cin >> n >> k;
  ll ans = 1;
  for (ll i = 2 ; i <= k ; i++) {
    ans += f (n, i);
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
