#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f (ll md, vector<pair<ll, ll>> &a) {
  for (pair<ll, ll> &i : a) {
    if (i.first >= md)
      return false;
    md += i.second;
  }
  return true;
}

void Solve() {
  int n;
  cin >> n;
  vector<pair<ll, ll>> a;
  for (int i = 0 ; i < n ; i++) {
    ll k, mx = 0; cin >> k;
    for (int j = 1 ; j <= k ; j++) {
      ll a; cin >> a;
      mx = max (mx, a - j + 1);
    }
    a.emplace_back (mx, k);
  }
  sort (a.begin(), a.end() );
  ll l = 0, r = LLONG_MAX;
  while (l < r) {
    ll md = l + ( (r - l) >> 1);
    if (f (md, a) ) r = md;
    else l = md + 1;
  }
  cout << r;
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
