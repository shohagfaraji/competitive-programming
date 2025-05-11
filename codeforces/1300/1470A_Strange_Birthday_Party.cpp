#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m;
  cin >> n >> m;
  vector<ll> a (n), b (m);
  for (ll &x : a) {
    cin >> x;
    x--;
  }
  sort (a.begin(), a.end() );
  for (ll &x : b) cin >> x;
  ll ans = 0, p = 0;
  for (int i = n - 1 ; i >= 0 ; i--) {
    if (p >= a[i]) ans += b[a[i]];
    else ans += b[p++];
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

