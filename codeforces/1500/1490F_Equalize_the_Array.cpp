#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  map<ll, ll> mp;
  for (int i = 0 ; i < n ; i++) {
    ll x;
    cin >> x;
    mp[x]++;
  }
  ll ans = LLONG_MAX;
  vector<ll> a;
  for (auto &i : mp)
    a.push_back (i.second);
  sort (a.begin(), a.end() );
  ll m = a.size() - 1;
  ll x = 0;
  for (int i = 0 ; i <= m ; i++) {
    ll t = n - x - a[i];
    ll y = m - i;
    ll ab = t - a[i] * y;
    ans = min (ans, x + ab);
    x += a[i];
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
