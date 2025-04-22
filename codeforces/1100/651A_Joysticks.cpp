#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m, ans = 0;
  cin >> n >> m;
  while (n && m && (n > 1 || m > 1) ) {
    if (n <= m) {
      m -= 2;
      n++;
    } else {
      n -= 2;
      m++;
    }
    ans++;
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
