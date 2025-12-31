#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  string ans = "-1";
  for (int i = 0; i < n - 1; i++) {
    if (s[i] == s[i + 1]) {
      ans = s.substr (i, 2);
      break;
    }
  }
  for (int i = 0; i < n - 2; i++) {
    if (ans == "-1" && s[i] != s[i + 2]) {
      ans = s.substr (i, 3);
      break;
    }
  }
  cout << ans;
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
