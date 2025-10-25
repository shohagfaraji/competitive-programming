#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int ans = 0, c = 1;
  for (int i = 1 ; i < n ; i++) {
    if (s[i - 1] != s[i]) {
      ans = max (ans, c);
      c = 1;
    } else {
      c++;
    }
  }
  ans = max (ans, c);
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
