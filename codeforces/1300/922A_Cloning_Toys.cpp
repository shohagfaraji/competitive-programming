#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int x, y;
  cin >> x >> y;
  if (!y || (y == 1 && x) ) {
    cout << "NO";
    return;
  }
  if ( (x - (y - 1) ) < 0) {
    cout << "NO";
  } else {
    if ( (x - (y - 1) ) & 1) {
      cout << "NO";
    } else {
      cout << "YES";
    }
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
