#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<string> s (n);
  for (string &i : s) cin >> i;
  int ans = 0;
  for (char c = 'a' ; c <= 'z' ; c++) {
    for (char d = 'a' ; d <= 'z' ; d++) {
      int x = 0;
      for (int i = 0 ; i < n ; i++) {
        bool f = true;
        for (char &e : s[i]) {
          if (e != c && e != d) {
            f = false;
            break;
          }
        }
        if (f) x += s[i].size();
      }
      ans = max (ans, x);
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
