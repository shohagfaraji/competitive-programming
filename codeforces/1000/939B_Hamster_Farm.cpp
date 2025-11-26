#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve () {
  ll n, k;
  cin >> n >> k;
  vector<ll> a (k);
  for (ll &i : a) cin >> i;
  ll ans1 = 1, ans2 = 1, r = LLONG_MAX;
  for (int i = 0 ; i < k ; i++) {
    ll x = n / a[i];
    ll y = n % a[i];
    if (r > y) {
      r = y;
      ans1 = i + 1;
      ans2 = x;
    }
  }
  cout << ans1 << ' ' << ans2;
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
