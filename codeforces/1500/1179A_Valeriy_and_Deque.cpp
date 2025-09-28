#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
  ll n, q;
  cin >> n >> q;
  vector<ll> a (2 * n + 5);
  for (int i = 0 ; i < n ; i++)
    cin >> a[i];
  vector<pair<int,int>> ans (n + 1);
  for (int j = 1 ; j <= n ; j++) {
    ll x = a[j - 1], y = a[j];
    ans[j] = {x, y};
    a[j] = max (x, y);
    a[j + n - 1] = min (x, y);
  }
  while (q--) {
    ll x;
    cin >> x;
    if (x <= n) {
      cout << ans[x].ff << ' ' << ans[x].ss << '\n';
    } else {
      x -= (n + 1);
      x %= (n - 1);
      cout << a[n] << ' ' << a[n + 1 + x] << '\n';
    }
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
