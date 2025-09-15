#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int inf = 2e9 + 5;

void Solve() {
  int n;
  cin >> n;
  vector<ll> sz (n), cs (n);
  for (ll &e : sz) cin >> e;
  for (ll &e : cs) cin >> e;
  ll ans = inf;
  for (int i = 1 ; i < n ; i++) {
    ll mn1 = inf, mn2 = inf;
    for (int j = i - 1 ; j >= 0 ; j--) {
      if (sz[j] < sz[i]) {
        mn1 = min (mn1, cs[j]);
      }
    }
    if (mn1 == inf) continue;
    for (int j = i + 1 ; j < n ; j++) {
      if (sz[i] < sz[j]) {
        mn2 = min (mn2, cs[j]);
      }
    }
    if (mn2 == inf) continue;
    ans = min (ans, mn1 + cs[i] + mn2);
  }
  if (ans == inf) ans = -1;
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
