#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1), od (n + 1), ev (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    int j;
    cin >> j;
    a[i] = j;
    if (i & 1) {
      od[i] = j + od[i - 1];
      ev[i] = ev[i - 1];
    } else {
      ev[i] = j + ev[i - 1];
      od[i] = od[i - 1];
    }
  }
  int ans = 0;
  for (int i = 1 ; i <= n ; i++) {
    int t1 = ev[i - 1] + od[n] - od[i];
    int t2 = od[i - 1] + ev[n] - ev[i];
    if (t1 == t2) ans++;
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
