#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s, t;
  cin >> s >> t;
  vector<int> a (26, 0), b (26, 0);
  for (char &c : s) {
    a[c - 'a']++;
  }
  for (char &c : t) {
    b[c - 'a']++;
  }
  int ans = 0;
  for (int i = 0 ; i < 26 ; i++) {
    if (!a[i] && b[i]) {
      cout << -1;
      return;
    }
    ans += min (a[i], b[i]);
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
