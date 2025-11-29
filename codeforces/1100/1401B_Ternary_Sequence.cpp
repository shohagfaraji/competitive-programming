#include<bits/stdc++.h>
using namespace std;
#define ll long long

void Solve() {
  ll a0, a1, a2, b0, b1, b2;
  cin >> a0 >> a1 >> a2 >> b0 >> b1 >> b2;
  ll res = 0;
  ll t = min (a2, b1);
  res += 2 * t;
  a2 -= t;
  b1 -= t;
  t = min ( b2, a2 + a0 );
  b2 -= t;
  res -= 2 * b2;
  cout << res;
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
