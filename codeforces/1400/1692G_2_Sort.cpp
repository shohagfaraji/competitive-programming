#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  int ans = 0, m = n - 1;
  for (int i = n - 2 ; i >= 0 ; i--) {
    if (a[i] >= (a[i + 1] << 1) ) m = i;
    ans += (i < n - k && m - i >= k);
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
