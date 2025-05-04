#include<bits/stdc++.h>
using namespace std;

map<char, int> dx;
map<char, int> dy;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int x = 0, y = 0;
  for (int i = 0 ; i < n ; i++) {
    x += dx[s[i]];
    y += dy[s[i]];
  }
  bool ck = (x & 1) || (y & 1);
  ck |= (!x && !y && n == 2);
  if (ck) {
    cout << "NO";
    return;
  }
  x >>= 1, y >>= 1;
  x -= dx[s[0]];
  y -= dy[s[0]];
  cout << 'R';
  for (int i = 1 ; i < n ; i++) {
    ck = abs (x - dx[s[i]]) < abs (x);
    ck |= abs (y - dy[s[i]]) < abs (y);
    if (ck) {
      cout << 'R';
      x -= dx[s[i]];
      y -= dy[s[i]];
    } else {
      cout << 'H';
    }
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  dx['N'] = 1, dy['N'] = 0;
  dx['S'] = -1, dy['S'] = 0;
  dx['E'] = 0, dy['E'] = 1;
  dx['W'] = 0, dy['W'] = -1;
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
