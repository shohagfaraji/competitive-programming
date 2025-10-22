#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, x, y;
  cin >> n >> x >> y;
  bool p = (x & 1);
  for (int i = 0; i < n; i++) {
    ll a; cin >> a;
    if (a & 1) p ^= 1;
  }
  if ( (p && (y & 1) ) || (!p && ! (y & 1) ) ) cout << "Alice";
  else cout << "Bob";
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
