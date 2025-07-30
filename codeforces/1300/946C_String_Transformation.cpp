#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size(), c = 0;
  string t = "abcdefghijklmnopqrstuvwxyz";
  for (int i = 0 ; i < n ; i++) {
    if (s[i] <= t[c])
      s[i] = t[c++];
  }
  cout << (c == 26 ? s : "-1");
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
