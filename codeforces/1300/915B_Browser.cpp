#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, p, l, r;
  cin >> n >> p >> l >> r;
  if (l == 1 && r == n) {
    cout << 0;
    return;
  }
  if (l == 1) {
    int d = abs (p - r);
    cout << d + 1;
    return;
  }
  if (r == n) {
    int d = abs (p - l);
    cout << d + 1;
    return;
  }
  int d1 = abs (p - l), d2 = abs (p - r);
  if (l <= p && p <= r) {
    cout << 2 + d1 + d2 + min (d1, d2);
  } else {
    cout << max (d1, d2) + 2;
  }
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
