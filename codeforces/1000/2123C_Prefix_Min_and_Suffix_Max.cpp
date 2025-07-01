#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  string ans (n, '0');
  int mn = INT_MAX;
  for (int i = 0 ; i < n ; i++) {
    mn = min (mn, a[i]);
    ans[i] = (a[i] == mn ? '1' : '0');
  }
  int mx = -1;
  for (int i = n - 1 ; i >= 0 ; i--) {
    mx = max (mx, a[i]);
    if (ans[i] == '1') continue;
    ans[i] = (a[i] == mx ? '1' : '0');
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
