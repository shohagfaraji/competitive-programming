#include <bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  ll last = -1, cnt = 0, cs = 0, ans = 0;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] == -1) {
      cnt++;
      ans = max (ans, cs + cnt * (ll) 1e9);
    } else {
      if (last == -1 || a[i] < last)
        cs = a[i] + cnt * a[i];
      else
        cs += cnt * a[i] + a[i];
      cnt = 0;
      last = a[i];
      ans = max (ans, cs);
    }
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int t;
  cin >> t;
  while (t--) {
    Solve();
    cout << '\n';
  }
}
