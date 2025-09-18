#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll a, b, c, d;
  cin >> a >> b >> c >> d;
  if (a > c) {
    swap (a, c);
    swap (b, d);
  }
  if (b <= c) {
    cout << 0;
  } else {
    ll l = max (a, c);
    ll r = min (b, d);
    cout << max (0ll, r - l);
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
