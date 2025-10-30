#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  map<ll,ll> hm, aw;
  ll x, y;
  vector<pair<ll,ll>> v;
  for (ll i = 0; i < n; i++) {
    cin >> x >> y;
    hm[x]++;
    aw[y]++;
    v.push_back ({x, y});
  }
  for (ll i = 0; i < n; i++) {
    ll home = n - 1 + hm[v[i].second];
    ll away = 2 * (n - 1) - home;
    cout << home << " " << away << '\n';
  }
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
