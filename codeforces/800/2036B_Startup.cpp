#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll a, b;
  cin >> a >> b;
  map<ll, ll> m;
  for (int i = 0; i < b; i++) {
    ll x, y;
    cin >> x >> y;
    m[x] += y;
  }
  vector<ll> v;
  for (auto &it : m)
    v.push_back (it.second);
  sort (v.rbegin(), v.rend() );
  ll ans = 0, mn = min (a, (ll) v.size() );
  for (int i = 0; i < mn ; i++)
    ans += v[i];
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
