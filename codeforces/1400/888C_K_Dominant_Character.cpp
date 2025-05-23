#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  vector<int> a[26];
  for (int i = 0 ; i < 26 ; i++)
    a[i].emplace_back (-1);
  for (int i = 0 ; i < s.size() ; i++)
    a[s[i] - 'a'].emplace_back (i);
  for (int i = 0 ; i < 26 ; i++)
    a[i].emplace_back (s.size() );
  int ans = INT_MAX;
  for (int i = 0 ; i < 26 ; i++) {
    if (a[i].size() > 2) {
      int x = 0;
      for (int j = 1 ; j < a[i].size() ; j++)
        x = max (x, a[i][j] - a[i][j - 1]);
      ans = min (ans, x);
    }
  }
  cout << ans;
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
