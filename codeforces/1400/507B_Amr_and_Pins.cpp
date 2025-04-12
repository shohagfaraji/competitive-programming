#include<bits/stdc++.h>
#define ld long double
using namespace std;

void Solve() {
  ld r, x, y, xp, yp;
  cin >> r >> x >> y >> xp >> yp;
  x = abs (xp - x);
  y = abs (yp - y);
  ld edis = sqrt ( (x * x) + (y * y) );
  ld mvs = ceil (edis / (r * 2.0) );
  cout << mvs;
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
