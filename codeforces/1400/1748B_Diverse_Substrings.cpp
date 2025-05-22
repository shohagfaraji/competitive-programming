#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int ans = 0;
  for (int i = 0 ; i < n ; i++) {
    int d = 0, c = 0;
    vector<int> fc (10, 0);
    for (int j = i ; j < n ; j++) {
      c = max (c, ++fc[s[j] - '0']);
      if (c > 10) break;
      d += (fc[s[j] - '0'] == 1);
      ans += (d >= c);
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
