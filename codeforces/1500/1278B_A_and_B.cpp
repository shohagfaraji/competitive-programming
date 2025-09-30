#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll a, b;
  cin >> a >> b;
  ll d = abs (a - b);
  if (d == 0) {
    cout << 0;
    return;
  }
  ll l = 0, r = 2e9, ans = r;
  while (l <= r) {
    ll m = (l + r) / 2;
    if (m * (m + 1) / 2 >= d) {
      ans = m;
      r = m - 1;
    } else {
      l = m + 1;
    }
  }
  for (ll i = ans; ; i++) {
    ll sum = i * (i + 1) / 2;
    if ( (sum - d) % 2 == 0) {
      cout << i;
      break;
    }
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
