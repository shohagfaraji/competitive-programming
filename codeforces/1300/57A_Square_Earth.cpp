#include<bits/stdc++.h>
using namespace std;

int f (int side, int x, int y) {
  if (y == 0) return x;
  if (x == side) return side + y;
  if (y == side) return (side << 1) + (side - x);
  return 4 * side - y;
}

void Solve() {
  int n, x1, y1, x2, y2;
  cin >> n >> x1 >> y1 >> x2 >> y2;
  int l1 = f (n, x1, y1);
  int l2 = f (n, x2, y2);
  int d = abs (l1 - l2);
  int c = (n << 2) - d;
  int ans = min (d, c);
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
