#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  int ans = (n + m) / 3;
  cout << min ({ans, n, m});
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
