#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int m = n, mx = 0, ans = 1;
  for (int i = 2 ; i * i <= m ; i++) {
    if (m % i) continue;
    ans *= i;
    int c = 0;
    while (m % i == 0) {
      m /= i;
      c++;
    }
    if ( (c & (c - 1) ) == 0) {
      mx = max (mx, __builtin_ctz (c) );
    } else {
      mx = max (mx, 32 - __builtin_clz (c) );
    }
  }
  if (m > 1) ans *= m;
  for (int i = 1 ; i <= (1 << mx) ; i++) {
    if (n % ans) {
      cout << ans << ' ' << mx + 1;
      return;
    }
    n /= ans;
  }
  cout << ans << ' ' << mx;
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
