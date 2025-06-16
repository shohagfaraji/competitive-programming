#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int m = (n-3) >> 2;
  string s = "ROYG", t = "BIV";
  while (m--) cout << s;
  s = s.substr (0, (n - 3) % 4);
  cout << s << t;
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
