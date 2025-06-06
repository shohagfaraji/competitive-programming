#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll cal (ll &a, ll &b) {
  ll x = min (a, b);
  a -= x, b -= x;
  return x;
}

ll f (ll r1, ll s1, ll p1, ll r2, ll s2, ll p2) {
  ll ans = 0;
  ans += cal (r1, s2);
  ans += cal (s1, p2);
  ans += cal (p1, r2);
  ll junk = cal (r1, r2);
  junk = cal (s1, s2);
  junk = cal (p1, p2);
  ans -= (r1 + s1 + p1);
  return ans;
}

void Solve() {
  ll n, r1, s1, p1, r2, s2, p2;
  cin >> n >> r1 >> s1 >> p1 >> r2 >> s2 >> p2;
  ll mx = f (r1, s1, p1, r2, s2, p2);
  ll mn = f (r2, s2, p2, r1, s1, p1);
  cout << mx << ' ' << -mn;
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
