#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int q;
  cin >> q;
  vector<char> l, r;
  map<int, pair<char, int>> mp;
  char c;
  int id;
  cin >> c >> id;
  int f = id;
  while (--q) {
    cin >> c >> id;
    if (c == 'L') {
      l.push_back ('.');
      mp[id] = {'L', l.size()};
    } else if (c == 'R') {
      r.push_back ('.');
      mp[id] = {'R', r.size()};
    } else {
      if (id == f) {
        cout << min(l.size(), r.size()) << '\n';
        continue;
      }
      int ans = 0;
      if (mp[id].first == 'L') {
        ans = (int) l.size() - mp[id].second;
        ans = min (ans, (int) r.size() + mp[id].second);
      } else {
        ans = (int) r.size() - mp[id].second;
        ans = min (ans, (int) l.size() + mp[id].second);
      }
      cout << ans << '\n';
    }
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
