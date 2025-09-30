#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  s = '.' + s;
  map<char, set<int>> mp;
  for (int i = 0; i < s.size(); i++) {
    mp[s[i]].insert (i);
  }
  int q;
  cin >> q;
  while (q--) {
    int x;
    cin >> x;
    if (x == 1) {
      int i;
      char v;
      cin >> i >> v;
      mp[s[i]].erase (i);
      s[i] = v;
      mp[s[i]].insert (i);
    } else {
      int l, r;
      cin >> l >> r;
      int cnt = 0;
      for (char c = 'a' ; c <= 'z' ; c++) {
        auto it = mp[c].lower_bound (l);
        if (it != mp[c].end() && *it <= r) {
          cnt++;
        }
      }
      cout << cnt << '\n';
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
