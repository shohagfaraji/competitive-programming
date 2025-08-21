#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, s, t;
  cin >> n >> s >> t;
  vector<int> p (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    cin >> p[i];
  }
  int ans = 0;
  while (s != t) {
    s = p[s];
    ans++;
    if (ans > n) {
      cout << -1;
      return;
    }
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
