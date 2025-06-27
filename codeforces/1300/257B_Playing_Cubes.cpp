#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  int p = min ( ( (n >> 1) << 1) + 1, ( (m + 1) >> 1) << 1);
  int v = min ( ( (m >> 1) << 1) + 1, ( (n + 1) >> 1) << 1);
  v = min (p, v);
  p = n + m - 1 - v;
  cout << p << ' ' << v;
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