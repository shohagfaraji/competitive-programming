#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, x;
  cin >> n >> x;
  vector<ll> a (n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  ll cnt = 0, mx = 0;
  for (int i = 1; i <= n; i++)
    mx = max (mx, a[i]);
  while (x < mx && !is_sorted (a.begin() + 1, a.end() ) ) {
    for (int i = 1; i <= n; i++) {
      if (x < a[i]) {
        swap (x, a[i]);
        cnt++;
        break;
      }
    }
  }
  if (is_sorted (a.begin() + 1, a.end() ) ) cout << cnt;
  else cout << -1;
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
