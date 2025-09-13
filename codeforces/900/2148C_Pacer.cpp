#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m, ans;
  cin >> n >> m;
  vector<ll> a (n + 1), b (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    cin >> a[i] >> b[i];
  }
  ans = a[0] = b[0] = 0;
  for (int i = 1 ; i <= n ; i++) {
    if (b[i - 1] ^ b[i]) {
      ll x = (a[i] - a[i - 1]) & 1;
      ans += max (0ll, (a[i] - a[i - 1] - (x == 0) ) );
    } else {
      ll x = (a[i] - a[i - 1]) & 1;
      ans += max (0ll, (a[i] - a[i - 1] - (x & 1) ) );
    }
  }
  if (a[n] != m) ans += (m - a[n]);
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
