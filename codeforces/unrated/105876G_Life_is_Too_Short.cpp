#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int ans = 0;
  bool z = 0, o = 0;
  for (char &c : s) {
    z |= (c == '0');
    o |= (c == '1');
    if (z && o) {
      ans++;
      z = 0;
      o = 0;
    }
  }
  cout << ++ans;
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
