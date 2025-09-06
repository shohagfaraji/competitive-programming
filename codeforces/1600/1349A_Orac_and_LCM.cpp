#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (n + 1), g (n + 1, 0);
  for (int i = 1 ; i <= n ; i++)
    cin >> a[i];
  for (int i = 1 ; i <= n ; i++) {
    g[i] = __gcd (a[i], g[i - 1]);
  }
  ll res = 0;
  for (int i = 2 ; i <= n ; i++) {
    ll lcm = (g[i - 1] * a[i]) / __gcd (g[i - 1], a[i]);
    res = __gcd (res, lcm);
  }
  cout << res;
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
