#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  set<int> s;
  vector<int> a (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    int x; cin >> x;
    a[x] = i;
    s.insert (i);
  }
  int ans = 0;
  for (int i = 1 ; i <= n ; i++) {
    int b; cin >> b;
    ans += (*s.begin() != a[b]);
    s.erase (a[b]);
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
