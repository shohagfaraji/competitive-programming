#include<bits/stdc++.h>
#define ll long long
using namespace std;

int gcd (int x, int y) {
  return y == 0 ? x : gcd (y, x % y);
}

void Solve() {
  ll x, y, a, b;
  cin >> x >> y >> a >> b;
  ll lc = (x * y) / gcd (x, y);
  ll ans = b / lc - ( (a - 1) / lc);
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
