#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int sx = 0, sy = 0, dir = 0;
  int tx[4] = {0, -1, 0, 1};
  int ty[4] = {1, 0, -1, 0};
  while (n--) {
    string op;
    cin >> op;
    if (op[0] == 'F') {
      int d;
      cin >> d;
      sx += tx[dir] * d;
      sy += ty[dir] * d;
    }
    if (op[0] == 'L') {
      dir = (dir + 1) % 4;
    }
    if (op[0] == 'R') {
      dir = (3 + dir) % 4;
    }
  }
  cout << sx << " " << sy << '\n';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
