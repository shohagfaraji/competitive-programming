#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<array<int, 2>> a (n);
  for (auto &[x, y] : a) cin >> x;
  for (auto &[x, y] : a) cin >> y;
  int ans = a.back() [0];
  for (int i = 0; i + 1 < n; ++i) {
    ans += max (a[i][0] - a[i + 1][1], 0);
  }
  cout << ans;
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
