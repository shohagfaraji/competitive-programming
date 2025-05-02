#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int ans = 0;
  for (int i = 1 ; i <= n ; i++) {
    vector<int> p (n + 1);
    for (int j = 1 ; j < i ; j++)
      p[j] = j;
    for (int j = i ; j <= n ; j++)
      p[j] = (n - (j - i) );
    int s = 0, mx = 0;
    for (int j = 1 ; j <= n ; j++) {
      s += p[j] * j;
      mx = max (mx, p[j] * j);
    }
    ans = max (ans, s - mx);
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
