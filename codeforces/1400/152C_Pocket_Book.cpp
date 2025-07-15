#include<bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> c (m, 0);
  unordered_map<char, bool> mp[m];
  for (int i = 0 ; i < n ; i++) {
    string s; cin >> s;
    for (int j = 0 ; j < m ; j++) {
      if (!mp[j][s[j]]) {
        mp[j][s[j]] = true;
        c[j]++;
      }
    }
  }
  int ans = 1;
  for (int i = 0 ; i < m ; i++)
    ans = (1ll * ans * c[i]) % mod;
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
