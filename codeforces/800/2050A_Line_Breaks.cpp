#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, x;
  cin >> n >> x;
  vector<string> s (n);
  for (string &i : s) cin >> i;
  int ans = 0;
  for (int i = 0; i < n; i++) {
    if (x >= int (s[i].size() ) ) {
      x -= int (s[i].size() );
      ans += 1;
    } else {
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
