#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m, x;
  cin >> n >> m >> x;
  vector<pair<ll, ll>> v;
  for (ll i = 0 ; i < n ; i++) {
    ll g;
    cin >> g;
    v.push_back ({g, i});
  }
  sort (v.rbegin(), v.rend() );
  vector<ll> ans (n);
  for (ll i = 0 ; i < m ; i++) ans[v[i].second] = i + 1;
  ll p = m;
  for (ll i = m ; i < n ; i++) {
    ans[v[i].second] = p;
    p--;
    if (p == 0) p = m;
  }
  cout << "YES\n";
  for (ll i = 0 ; i < n ; i++) {
    cout << ans[i];
    if (i + 1 < n) cout << ' ';
  }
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
