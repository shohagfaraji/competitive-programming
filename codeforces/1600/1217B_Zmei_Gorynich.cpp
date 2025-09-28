#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, x;
  cin >> n >> x;
  ll b = 0, mx = 0, ans = 0;
  for (int i = 0 ; i < n ; i++) {
    ll d, h;
    cin >> d >> h;
    b = max (b, d - h);
    mx = max (mx, d);
  }
  if (x <= mx || b > 0) {
    ans++;
    x -= mx;
    if (x <= 0) cout << ans;
    else cout << (x / b) + ( (x % b) != 0) + 1;
  } else cout << -1;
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
