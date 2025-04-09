#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  set<int> s;
  for (int i = 1 ; i <= n ; i++)
    s.insert (i);
  vector<set<int>> a (n + 1);
  while (m--) {
    int u, v;
    cin >> u >> v;
    a[u].insert (v);
    a[v].insert (u);
    int mn = min (u, v);
    int mx = u ^ v ^ mn;
    s.erase (mn);
  }
  int q;
  cin >> q;
  while (q--) {
    int x;
    cin >> x;
    if (x == 3) {
      cout << s.size() << '\n';
      continue;
    }
    int u, v;
    cin >> u >> v;
    if (x == 1) {
      a[u].insert (v);
      a[v].insert (u);
      int mn = min (u, v);
      int mx = u ^ v ^ mn;
      s.erase (mn);
    } else {
      a[u].erase (v);
      if (a[u].upper_bound (u) == a[u].end() ) {
        s.insert (u);
      } else if (a[v].upper_bound (v) == a[v].end() ) {
        s.insert (v);
      }
    }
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

