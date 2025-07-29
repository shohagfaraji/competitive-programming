#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  long long n = s.size(), ans = 0;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '4' || s[i] == '8' || s[i] == '0') ans++;
    if (i) {
      int x = (s[i] - '0');
      x += (s[i - 1] - '0') * 10;
      if (x % 4 == 0)
        ans += i;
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
    cout << '\n';
  }
  return 0;
}
