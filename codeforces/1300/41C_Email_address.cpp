#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  while (true) {
    bool ck = false;
    for (int i = 1 ; i + 4 <= s.size() ; i++) {
      if (s.substr (i, 3) == "dot") {
        ck = true;
        s = s.substr (0, i) + "." + s.substr (i + 3);
        break;
      }
    }
    if (!ck) break;
  }
  for (int i = 1 ; i + 3 <= s.size() ; i++) {
    if (s.substr (i, 2) == "at") {
      s = s.substr (0, i) + "@" + s.substr (i + 2);
      break;
    }
  }
  cout << s;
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
