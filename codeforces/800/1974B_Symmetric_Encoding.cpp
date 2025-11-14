#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  string t = s;
  sort (t.begin(), t.end() );
  auto it = unique (t.begin(), t.end() );
  t.erase (it, t.end() );
  unordered_map<char, char> mp;
  int m = t.size();
  for (int i = 0 ; i < m ; i++) {
    mp[t[i]] = t[m - i - 1];
  }
  for (int i = 0 ; i < n ; i++) {
    s[i] = mp[s[i]];
  }
  cout << s;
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
