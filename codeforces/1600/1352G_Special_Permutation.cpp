#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n <= 3) {
    cout << -1;
    return;
  }
  for (int i = n ; i >= 1 ; i--) {
    if (i & 1) cout << i << ' ';
  }
  cout << 4 << ' ' << 2 << ' ';
  for (int i = 6 ; i <= n ; i += 2) {
    cout << i << ' ';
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
