#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  sort(a.begin(), a.end());
  ll ans = 0;
  for (int i = 0 ; i < n ; i++) {
    ll x = i + 1 - a[i];
    if(x < 0) x *= -1;
    ans += x;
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
