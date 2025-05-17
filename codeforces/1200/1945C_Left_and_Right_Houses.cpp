#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  vector<int> pr (n + 1), sf (n + 1);
  for (int i = 0 ; i < n ; i++)
    pr[i + 1] = pr[i] + (s[i] == '0' ? 1 : -1);
  for (int i = n - 1 ; i >= 0 ; i--)
    sf[i] = sf[i + 1] + (s[i] == '1' ? 1 : -1);
  int ans = 0, d = (n << 2);
  for (int i = 0 ; i <= n ; i++) {
    if (pr[i] >= 0 && sf[i] >= 0) {
      int dd = abs (2 * i - n);
      if (dd < d) {
        ans = i;
        d = dd;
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

