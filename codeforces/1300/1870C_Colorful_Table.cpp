#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  set<int> s;
  vector<int> p[k + 1];
  for (int i = 1 ; i <= n ; i++) {
    int x; cin >> x;
    p[x].emplace_back (i);
  }
  vector<int> ans (k + 1);
  for (int i = k ; i ; i--) {
    if (p[i].empty() ) continue;
    for (int &j : p[i])
      s.insert (j);
    int l = *s.begin();
    int r = *s.rbegin();
    int d = r - l + 1;
    ans[i] = d << 1;
  }
  for (int i = 1 ; i <= k ; i++)
    cout << ans[i] << ' ';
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
