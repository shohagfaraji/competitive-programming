#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<vector<ll>> a (n, vector<ll> (2) );
  for (int i = 0 ; i < n ; i++)
    cin >> a[i][0] >> a[i][1];
  vector<ll> d (n);
  ll sum = d[0] = max (0ll, a[0][0] - a[n - 1][1]);
  for (ll i = 1 ; i < n ; i++) {
    d[i] = max (0ll, a[i][0] - a[i - 1][1]);
    sum += d[i];
  }
  ll ans = 1e18;
  for (ll i = 0 ; i < n ; i++)
    ans = min (ans, a[i][0] + sum - d[i]);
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
