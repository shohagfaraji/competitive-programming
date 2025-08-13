#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, s, ans = 0;
  cin >> n >> s;
  for (ll i = s ; i <= s + 9 * 18 ; i++) {
    if (i > n) break;
    ll x = i, z = 0;
    while (x) {
      z += x % 10;
      x /= 10;
    }
    if (abs (i - z) >= s) ans++;
  }
  if (n > s + 9 * 18)
    ans += n - (s + 9 * 18);
  cout << ans;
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
