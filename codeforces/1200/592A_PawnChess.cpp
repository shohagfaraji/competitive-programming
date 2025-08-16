#include<bits/stdc++.h>
using namespace std;

void Solve() {
  vector<string> a (8);
  for (int i = 0 ; i < 8 ; i++) cin >> a[i];
  int x = 8, y = 8;
  for (int i = 0 ; i < 8 ; i++) {
    for (int j = 0 ; j < 8 ; j++) {
      if (a[i][j] == 'W') {
        bool f = true;
        for (int k = 0 ; k < i ; k++) {
          if (a[k][j] == 'B') f = false;
        }
        if (f) x = min (x, i);
      }
      if (a[i][j] == 'B') {
        bool f = true;
        for (int k = i + 1 ; k < 8 ; k++) {
          if (a[k][j] == 'W') f = false;
        }
        if (f) y = min (y, 7 - i);
      }
    }
  }
  if (x <= y) cout << 'A';
  else cout << 'B';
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
