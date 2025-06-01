#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m, a, b;
  cin >> n >> m >> a >> b;
  vector<pair<int, int>> rec = {
    {a, m}, {n - a + 1, m},
    {n, b}, {n, m - b + 1}
  };
  int ans = n + m;
  for (auto [n1, m1] : rec) {
    int x = 0;
    while (n1 > 1) {
      x++;
      n1 = (n1 + 1) >> 1;
    }
    while (m1 > 1) {
      x++;
      m1 = (m1 + 1) >> 1;
    }
    ans = min (ans, x);
  }
  cout << ++ans;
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
