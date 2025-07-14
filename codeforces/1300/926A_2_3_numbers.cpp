#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll l, r;
  cin >> l >> r;
  ll ans = 0;
  for (int i = 0 ; i <= 32 ; i++) {
    for (int j = 0 ; j <= 30 ; j++) {
      ll x = 1;
      for (int k = 0 ; k < i ; k++) {
        x <<= 1;
        if (x > r) break;
      }
      for (int k = 0 ; k < j ; k++) {
        x *= 3;
        if (x > r) break;
      }
      ans += (x >= l && x <= r);
    }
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
