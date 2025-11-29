#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, x, y;
  cin >> n >> x >> y;
  int dist = x - 1;
  int s1 = y - dist;
  int s2 = y + dist;
  int st = -1;
  if (1 <= s1 && s1 <= n) st = s1;
  else if (1 <= s2 && s2 <= n) st = s2;
  if (st == -1) {
    cout << "No";
    return;
  }
  vector<int> ans;
  ans.push_back (st);
  if (st < y) {
    for (int i = st + 1 ; i <= y ; i++)
      ans.push_back (i);
  } else {
    for (int i = st - 1 ; i >= y ; i--)
      ans.push_back (i);
  }
  int used = ans.size();
  vector<int> vis (n + 1, 0);
  for (int v : ans) vis[v] = 1;
  int L = min (st, y);
  int R = max (st, y);
  for (int i = L - 1 ; i >= 1 ; i--)
    if (!vis[i]) ans.push_back (i), vis[i] = 1;
  for (int i = R + 1 ; i <= n ; i++) if (!vis[i])
    ans.push_back (i), vis[i] = 1;
  if ( (int) ans.size() != n) {
    cout << "No";
    return;
  }
  cout << "Yes\n";
  for (int i = 0 ; i < n ; i++) {
    cout << ans[i];
    if (i + 1 < n)
      cout << ' ';
  }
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
