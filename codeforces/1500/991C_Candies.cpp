#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  ll l = 1, r = n, ans = n;
  while (l < r) {
    ll mid = (l + r) >> 1, q = 0, nn = n;
    for (ll i = 0 ;; i++) {
      if (i % 2 == 0) {
        if (nn - mid < 0) {
          q += nn;
          nn = 0;
        } else {
          q += mid;
          nn -= mid;
        }
      } else {
        nn -= nn / 10;
      }
      if (nn <= 0) break;
    }
    if ( (q << 1) >= n) {
      ans = min (ans, mid);
      r = mid;
    } else {
      l = mid + 1;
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
