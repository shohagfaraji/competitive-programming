#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  vector<int> a[26];
  for (int i = 0 ; i < n ; i++) {
    a[s[i] - 'a'].emplace_back (i);
  }
  int m;
  cin >> m;
  while (m--) {
    string t;
    cin >> t;
    vector<int> c (26, 0);
    int ans = 0;
    for (int i = 0 ; i < t.size() ; i++) {
      ans = max (ans, a[t[i] - 'a'][c[t[i] - 'a']]);
      c[t[i] - 'a']++;
    }
    cout << ++ans << '\n';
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

