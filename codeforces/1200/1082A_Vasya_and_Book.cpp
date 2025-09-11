#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, x, y, d;
  cin >> n >> x >> y >> d;
  if (abs (x - y) % d == 0) {
    cout << abs (x - y) / d;
    return;
  }
  const ll inf = 1e18;
  ll t1 = inf, t2 = inf;
  if ( (y - 1) % d == 0) t1 = (y - 1) / d + (x - 1 + d - 1) / d;
  if ( (n - y) % d == 0) t2 = (n - y) / d + (n - x + d - 1) / d;
  ll ans = min (t1, t2);
  if (ans >= inf) ans = -1;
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
