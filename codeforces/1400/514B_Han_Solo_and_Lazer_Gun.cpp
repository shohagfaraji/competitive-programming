#include<bits/stdc++.h>
using namespace std;

int gcd (int x, int y) {
  return !y ? x : gcd (y, x % y);
}

void Solve() {
  int n, u, v;
  cin >> n >> u >> v;
  set<pair<int, int>> s;
  for (int i = 0 ; i < n ; i++) {
    int x, y;
    cin >> x >> y;
    int p = (y - v);
    int q = x - u;
    int g = gcd (p, q);
    p /= g;
    q /= g;
    s.insert ({p, q});
  }
  cout << s.size();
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
