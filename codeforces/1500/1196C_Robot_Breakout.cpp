#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int xl, yb, xr, yu;
  xl = yb = -100000;
  xr = yu = 100000;
  for (int i = 0 ; i < n ; i++) {
    int x, y, f;
    cin >> x >> y >> f;
    if (f == 0) xl = max (xl, x);
    cin >> f;
    if (f == 0) yu = min (yu, y);
    cin >> f;
    if (f == 0) xr = min (xr, x);
    cin >> f;
    if (f == 0) yb = max (yb, y);
  }
  if (xl <= xr && yb <= yu) {
    cout << 1 << ' ' << xl << ' ' << yb;
  } else {
    cout << 0;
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
