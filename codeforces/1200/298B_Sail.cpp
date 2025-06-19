#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int t, sx, sy, ex, ey;
  cin >> t >> sx >> sy >> ex >> ey;
  string dr;
  cin >> dr;
  int x = ex - sx;
  int y = ey - sy;
  if (!x && !y) {
    cout << 0;
    return;
  }
  for (int i = 0 ; i < t ; i++) {
    x -= (x > 0 && dr[i] == 'E');
    x += (x < 0 && dr[i] == 'W');
    y -= (y > 0 && dr[i] == 'N');
    y += (y < 0 && dr[i] == 'S');
    if (!x && !y) {
      cout << ++i;
      return;
    }
  }
  cout << -1;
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
