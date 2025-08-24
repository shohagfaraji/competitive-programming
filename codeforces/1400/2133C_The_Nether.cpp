#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, mx = -1;
  cin >> n;
  vector<int> g[n + 1];
  for (int i = 1 ; i <= n ; i++) {
    cout << "? " << i << ' ' << n;
    for (int j = 1 ; j <= n ; j++) {
      cout << ' ' << j;
    }
    cout << endl;
    int x;
    cin >> x;
    mx = max (mx, 1ll * x);
    g[x].push_back (i);
  }
  if (mx <= 1 || g[1].size() == n) {
    cout << "! 1 1" << endl;
    return;
  }
  vector<int> ans;
  ans.push_back (g[mx][0]);
  for (int i = mx - 1 ; i >= 1 ; i--) {
    if (g[i].size() == 1) {
      ans.push_back (g[i][0]);
      continue;
    }
    for (int j : g[i]) {
      cout << "? " << ans.back() << " 2 " << ans.back() << ' ' << j;
      cout << endl;
      int x;
      cin >> x;
      if (x == 2) {
        ans.push_back (j);
        break;
      }
    }
  }
  cout << "! " << mx << " ";
  for (int &i : ans)
    cout << i << ' ';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << endl;
  }
  return 0;
}
