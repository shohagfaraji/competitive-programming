#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  ll subS = 0, s = 0, t = 0;
  while (n--) {
    int a;
    cin >> a;
    s += a, t += a;
    t = max (t, 0ll);
    subS = max (subS, t);
  }
  s = (s % mod + mod) % mod;
  subS = subS % mod;
  ll x = 1;
  while (k--) x = (x << 1) % mod;
  ll ans = (s + ( (x * subS) - subS + mod) ) % mod;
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
