#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n), b (n);
  vector<int> c (n + 1), d (n + 1);
  for (int &i : a) cin >> i;
  for (int &i : b) cin >> i;
  for (int i = 1 ; i <= n ; i++) {
    if (b[i - 1]) {
      c[i] = c[i - 1] + a[i - 1];
      d[i] = d[i - 1] + a[i - 1];
    } else {
      c[i] = c[i - 1];
      d[i] = d[i - 1] + a[i - 1];
    }
  }
  int ans = 0;
  for (int i = k ; i <= n ; i++) {
    int x = d[i] - d[i - k] - (c[i] - c[i - k]);
    ans = max (ans, c[n] + x);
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

