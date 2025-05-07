#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int g, p, t;
  cin >> g >> p >> t;
  int x = g * p;
  int y = (t * p) + g;
  if (x == y) {
    cout << 0;
  } else if (x < y) {
    cout << 1;
  } else {
    cout << 2;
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

