#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> t (n);
  iota (t.begin(), t.end(), 1);
  while (m--) {
    int a, b, c;
    cin >> a >> b >> c;
    auto it = lower_bound (t.begin(), t.end(), b);
    t.erase (it);
  }
  for (int i = 1 ; i <= n ; i++) {
    if (i == t[0]) continue;
    cout << t[0] << ' ' << i << '\n';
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