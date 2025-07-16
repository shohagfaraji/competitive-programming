#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map<int, int> a, b;
  for (int i = 0 ; i < n ; i++) {
    int x, y;
    cin >> x >> y;
    a[x + y]++;
    b[y - x]++;
  }
  int ans = 0;
  for (auto &[k, v] : a) {
    int x = v * (v - 1);
    ans += (x >> 1);
  }
  for (auto &[k, v] : b) {
    int x = v * (v - 1);
    ans += (x >> 1);
  }
  cout << ans;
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
