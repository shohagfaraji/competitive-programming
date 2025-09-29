#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll x1, y1, x2, y2;
  cin >> x1 >> y1 >> x2 >> y2;
  ll ans = (x2 - x1) * (y2 - y1);
  cout << ans + 1;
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
