#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll mx (ll i, vector<ll> &a) {
  return max (0ll, max (a[i - 1], a[i + 1]) + 1 - a[i]);
}

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (n + 2);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  a[0] = a[n + 1] = 0;
  ll ans = 0;
  if (n & 1) {
    for (int i = 2; i < n; i += 2)
      ans += mx (i, a);
  } else {
    ll ans1 = 0, ans2 = 0;
    for (int i = 2; i < n; i += 2) {
      ans2 = min (ans1, ans2) + mx (i + 1, a);
      ans1 += mx (i, a);
    }
    ans = min (ans1, ans2);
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
