#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (auto &e : a) cin >> e;
  ll ans = 0;
  for (int i = 0 ; i + 2 < n ; i++) {
    for (int j = i + 1 ; j + 1 < n ; j++) {
      int x = a[i] + a[j];
      int y = a[n - 1] - x;
      auto it = upper_bound (a.begin(), a.end(), y);
      int l = it - a.begin();
      if (l == n) continue;
      it = lower_bound (a.begin(), a.end(), x);
      int r = it - a.begin();
      if (r == 0) continue;
      r--;
      l = max (l, j + 1);
      if (l > r) continue;
      ans += (r - l + 1);
    }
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
