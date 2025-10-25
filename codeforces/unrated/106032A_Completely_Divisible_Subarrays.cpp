#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  map<ll, ll> m;
  ll c = 0, ans = 0;
  m[0] = 1;
  for (int i = 1 ; i <= n ; i++) {
    ll x; cin >> x;
    c += ((x % k) == 0);
    m[c % k]++;
  }
  for (auto it : m) {
    ll c = it.second;
    ans += c * (c - 1) / 2;
  }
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
