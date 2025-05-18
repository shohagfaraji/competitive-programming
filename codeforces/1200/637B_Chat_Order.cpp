#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<string> s (n);
  for (string &i : s) cin >> i;
  map<string, bool> mp;
  for (int i = n - 1 ; i >= 0 ; i--) {
    if (!mp[s[i]]) cout << s[i] << '\n';
    mp[s[i]] = true;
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
