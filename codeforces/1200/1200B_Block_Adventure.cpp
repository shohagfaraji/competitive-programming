#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m, k;
  cin >> n >> m >> k;
  vector<ll> h (n + 1);
  for (int i = 1 ; i <= n ; i++)
    cin >> h[i];
  for (int i = 1 ; i < n ; i++) {
    ll mx = max (0ll, h[i + 1] - k);
    if (h[i] < mx) {
      ll x = mx - h[i];
      if (x > m) {
        cout << "NO";
        return;
      }
      m -= x;
    } else {
      m += h[i] - mx;
    }
  }
  cout << "YES";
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
