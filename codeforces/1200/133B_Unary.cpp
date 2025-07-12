#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e6 + 3;

void Solve() {
  string s;
  cin >> s;
  int n = s.size(), ans = 0;
  for (int i = 0 ; i < n ; i++) {
    ans *= 16;
    if (s[i] == '>') ans += 8;
    else if (s[i] == '<') ans += 9;
    else if (s[i] == '+') ans += 10;
    else if (s[i] == '-') ans += 11;
    else if (s[i] == '.') ans += 12;
    else if (s[i] == ',') ans += 13;
    else if (s[i] == '[') ans += 14;
    else if (s[i] == ']') ans += 15;
    ans %= mod;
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
