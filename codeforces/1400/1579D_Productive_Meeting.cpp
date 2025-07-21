#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve() {
  int n;
  cin >> n;
  multiset<pair<int, int>> s;
  for (int i = 1 ; i <= n ; i++) {
    int x; cin >> x;
    if (x) s.insert ({x, i});
  }
  vector<pair<int, int>> a;
  while (s.size() > 1) {
    auto x = *s.begin();
    auto y = *prev (s.end() );
    s.erase (s.find (x) );
    s.erase (s.find (y) );
    a.emplace_back (x.ss, y.ss);
    if (--x.ff) s.insert (x);
    if (--y.ff) s.insert (y);
  }
  cout << a.size() << '\n';
  for (auto &[f, s] : a)
    cout << f << ' ' << s << '\n';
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
