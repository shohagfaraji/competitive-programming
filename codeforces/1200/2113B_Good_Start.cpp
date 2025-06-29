#include<bits/stdc++.h>
using namespace std;

bool Solve() {
  int w, h, a, b;
  cin >> w >> h >> a >> b;
  int x1, y1, x2, y2;
  cin >> x1 >> y1 >> x2 >> y2;
  if (x1 == x2) {
    if ( (y1 - y2) % b == 0) {
      return true;
    } else {
      return false;
    }
  }
  if (y1 == y2) {
    if ( (x1 - x2) % a == 0) {
      return true;
    } else {
      return false;
    }
  }
  if ( (x1 - x2) % a == 0)
    return true;
  return ( (y1 - y2) % b) == 0;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    cout << (Solve() ? "YES" : "NO");
    cout << '\n';
  }
  return 0;
}
