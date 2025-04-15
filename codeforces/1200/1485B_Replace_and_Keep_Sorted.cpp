#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, q, k;
  cin >> n >> q >> k;
  vector<int> a (n + 2);
  a[0] = 0, a[n + 1] = k + 1;
  for (int i = 1 ; i <= n ; i++)
    cin >> a[i];
  vector<ll> dp (n + 2, 0);
  for (int i = 1 ; i <= n ; i++)
    dp[i] = dp[i - 1] + a[i + 1] - a[i - 1] - 2;
  while (q--) {
    int l, r;
    cin >> l >> r;
    if (l != r) {
      ll ans = a[l + 1] - 2;
      ans += (k - a[r - 1] - 1);
      ans += (dp[r - 1] - dp[l]);
      cout << ans;
    } else {
      cout << k - 1;
    }
    cout << '\n';
  }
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
