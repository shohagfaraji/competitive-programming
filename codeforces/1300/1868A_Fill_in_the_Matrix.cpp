#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  if (m == 1) {
    cout << 0 << '\n';
    for (int i = 0 ; i < n ; i++)
      cout << 0 << '\n';
    return;
  }
  cout << min (n + 1, m) << '\n';
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      int mn = min (i, m - 2);
      cout << (mn + j) % m << ' ';
    }
    cout << '\n';
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
