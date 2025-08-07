#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<ll> a (n), b (m);
  for (ll &i : a) cin >> i;
  for (ll &i : b) cin >> i;
  ll g = 0;
  for (int i = 1 ; i < n ; i++) {
    g = __gcd (g, abs (a[i] - a[0]) );
  }
  for (int i = 0 ; i < m ; i++) {
    cout << __gcd (g, a[0] + b[i]) << ' ';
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
