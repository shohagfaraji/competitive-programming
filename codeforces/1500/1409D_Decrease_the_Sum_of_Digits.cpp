#include<bits/stdc++.h>
#define ll long long
using namespace std;

int digitSum (ll x) {
  int sum = 0;
  while (x) {
    sum += (x % 10);
    x /= 10;
  }
  return sum;
}

void Solve() {
  ll n, s;
  cin >> n >> s;
  if (digitSum (n) <= s) {
    cout << 0;
    return;
  }
  ll ans = 0, p = 1;
  for (int i = 0 ; i < 18 ; i++) {
    int d = (n / p) % 10;
    ll x = ( (10 - d) % 10) * p;
    n += x, ans += x;
    if (digitSum (n) <= s)
      break;
    p *= 10;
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
