#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int x, y;
  cin >> x >> y;
  bool f = false;
  while (true) {
    if (f) {
      if (y >= 22) {
        y -= 22;
      } else if (x && y >= 12) {
        x --, y -= 12;
      } else if (x >= 2 && y >= 2) {
        x -= 2, y -= 2;
      } else {
        cout << "Ciel";
        return;
      }
    } else {
      if (x >= 2 && y >= 2) {
        x -= 2, y -= 2;
      } else if (x && y >= 12) {
        x --, y -= 12;
      } else if (y >= 22) {
        y -= 22;
      } else {
        cout << "Hanako";
        return;
      }
    }
    f ^= true;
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
