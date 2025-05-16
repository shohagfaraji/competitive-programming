#include<bits/stdc++.h>
using namespace std;

bool f (vector<int> &a, vector<int> &pos, int &i, int &d) {
  if (pos[a[i]] >= pos[a[i + 1]])
    return false;
  return (pos[a[i + 1]] <= pos[a[i]] + d);
}

void Solve() {
  int n, m, d;
  cin >> n >> m >> d;
  vector<int> p (n), pos (n + 1);
  for (int i = 0 ; i < n ; i++) {
    cin >> p[i];
    pos[p[i]] = i + 1;
  }
  vector<int> a (m);
  for (int &i : a) cin >> i;
  int ans = INT_MAX;
  for (int i = 0 ; i + 1 < m ; i++) {
    if (f (a, pos, i, d) ) {
      int x = pos[a[i + 1]] - pos[a[i]];
      ans = min (ans, x);
      if (d + 1 < n)
        ans = min (ans, d + 1 - x);
    } else {
      ans = 0;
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
