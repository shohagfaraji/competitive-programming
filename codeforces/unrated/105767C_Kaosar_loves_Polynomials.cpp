#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9 + 7;

void Solve() {
  ll k, n;
  cin >> k >> n;
  ll sum = 0;
  for (int i = 0 ; i <= n ; i++) {
    ll x;
    cin >> x;
    sum = (sum + x % mod + mod) % mod;
  }
  ll ans = 1;
  while (k > 0) {
    if (k & 1) {
      ans *= sum;
      ans %= mod;
    }
    k >>= 1;
    sum *= sum;
    sum %= mod;
  }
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
