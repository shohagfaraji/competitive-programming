#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> b (n), c (n);
  vector<vector<ll>> a (n + 1);
  for (int i = 0 ; i < n ; i++)
    cin >> b[i];
  for (int i = 0 ; i < n ; i++) {
    cin >> c[i];
    a[b[i]].push_back (c[i]);
  }
  vector<ll> ans (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    sort (a[i].rbegin(), a[i].rend() );
    a[i].insert (a[i].begin(), 0);
    for (int j = 1 ; j < (int) a[i].size() ; j++)
      a[i][j] += a[i][j - 1];
    for (ll k = 1 ; k <= n ; k++) {
      if (k >= (int) a[i].size() ) break;
      ll up = ( (a[i].size() - 1) / k) * k;
      ans[k] += a[i][up];
    }
  }
  for (int i = 1 ; i <= n ; i++) {
    cout << ans[i] << ' ';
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
