#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m, x, y;
  cin >> n >> m >> x >> y;
  vector<string> s (n);
  for (string &i : s) cin >> i;
  int ans = 0;
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      if (j + 1 < m && s[i][j] == '.' && s[i][j + 1] == '.' && (y < (x << 1) ) ) {
        ans += y;
        j++;
      } else if (s[i][j] == '.') {
        ans += x;
      }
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
