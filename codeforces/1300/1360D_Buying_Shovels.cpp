#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k, ans = 0;
  cin >> n >> k;
  for (int i = 1 ; i * i <= n ; i++) {
    if (n % i == 0) {
      if (i <= k) ans = max (ans, i);
      if (n / i <= k) ans = max (ans, n / i);
    }
  }
  cout << (n / ans);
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
