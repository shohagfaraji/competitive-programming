#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, l, r, k;
  cin >> n >> l >> r >> k;
  if (n & 1) {
    cout << l;
    return;
  }
  if (n == 2) {
    cout << -1;
    return;
  }
  ll msb = 0, t = l;
  while (t) {
    msb++;
    t >>= 1;
  }
  msb = (1ll << msb);
  if (r >= msb) {
    if ( (n - 1) <= k) {
      cout << msb;
    } else {
      cout << l;
    }
  } else {
    cout << -1;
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
