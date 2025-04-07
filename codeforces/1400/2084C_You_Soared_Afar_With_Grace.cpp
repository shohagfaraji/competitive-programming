#include<bits/stdc++.h>
using namespace std;

void f (int i, int j, vector<int>&a, vector<int>&b, vector<int>&p, vector<pair<int, int>>&ans) {
  if (i == j) return;
  ans.emplace_back (i, j);
  swap (a[i], a[j]);
  swap (p[a[i]], p[a[j]]);
  swap (b[i], b[j]);
}

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1), p (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    cin >> a[i];
    p[a[i]] = i;
  }
  vector<int> b (n + 1);
  for (int i = 1 ; i <= n ; i++) cin >> b[i];
  int idx = -1;
  for (int i = 1 ; i <= n ; i++) {
    if (a[i] == b[i]) {
      if ( (n & 1) == 0 || idx != -1) {
        cout << -1 << '\n';
        return;
      }
      idx = i;
    } else if (b[p[b[i]]] != a[i]) {
      cout << -1 << '\n';
      return;
    }
  }
  vector<pair<int, int>> ans;
  if (n & 1) {
    f (idx, (n + 1) >> 1, a, b, p, ans);
  }
  for (int i = 1 ; i <= (n >> 1) ; i++) {
    f (p[b[i]], n - i + 1, a, b, p, ans);
  }
  cout << ans.size() << '\n';
  for (auto &[i, j] : ans) {
    cout << i << ' ' << j << '\n';
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
