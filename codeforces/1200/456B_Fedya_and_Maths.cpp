#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string n;
  cin >> n;
  int m = n.size();
  if (m == 1) {
    if ( (n[0] - '0') % 4) {
      cout << 0;
    } else {
      cout << 4;
    }
    return;
  }
  int r = ( (n[m - 2] - '0') * 10 + (n[m - 1] - '0') ) % 4;
  if (r) {
    cout << 0;
  } else {
    cout << 4;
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
