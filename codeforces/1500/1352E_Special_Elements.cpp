#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n), c (n + 1, 0);
  for (ll &e : a) {
    cin >> e;
    c[e]++;
  }
  ll ans = 0;
  for (int i = 0; i < n; i++) {
    ll s = a[i];
    for (int j = i + 1; j < n; j++) {
      s += a[j];
      if (s > n) break;
      if (c[s] > 0) {
        ans += c[s];
        c[s] = 0;
      }
    }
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
