#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<bool> p (131, false);
  int ans = 0;
  for (int i = 0 ; i < n ; i++) {
    int x; cin >> x;
    if (!p[x]) {
      ans++;
      p[x] = true;
    }
    for (int j = x + 1 ; j <= 131 ; j++) {
      p[j] = false;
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
