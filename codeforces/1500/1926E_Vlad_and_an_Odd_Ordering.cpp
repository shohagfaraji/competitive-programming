#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  for (int i = 0 ; i <= 31 ; i++) {
    int x = (n + 1) >> 1;
    if (x >= k) {
      ll ans = 1ll << i;
      ans *= ( (k << 1) - 1);
      cout << ans;
      return;
    }
    n -= x;
    k -= x;
  }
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
