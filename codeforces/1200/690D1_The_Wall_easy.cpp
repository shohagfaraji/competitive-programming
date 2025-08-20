#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  string s;
  while (n--) cin >> s;
  int ans = 0;
  for (int i = 0 ; i < m ; i++) {
    if (s[i] == 'B') {
      while (i + 1 < m && s[i] == s[i + 1]) i++;
      ans++;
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
