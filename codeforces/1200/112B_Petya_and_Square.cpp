#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x, y, m;
  cin >> n >> x >> y;
  m = n >> 1;
  bool ck = (m == x || m + 1 == x);
  ck &= (m == y || m + 1 == y);
  if (!ck) {
    cout << "YES";
  } else {
    cout << "NO";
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
