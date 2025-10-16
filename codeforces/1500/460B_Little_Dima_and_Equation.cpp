#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll sum (ll n) {
  ll ans = 0;
  while (n) {
    ans += n % 10;
    n /= 10;
  }
  return ans;
}

ll intPow(ll a, ll b){
  return (pow(a, b) + 0.5);
}

void Solve() {
  ll a, b, c;
  cin >> a >> b >> c;
  set<ll> ans;
  for (ll i = 1; i <= 81 ; i++) {
    ll x = b * intPow (i, a) + c;
    if (x < 1e9 && sum (x) == i)
      ans.insert (x);
  }
  cout << ans.size() << '\n';
  for (ll e : ans) cout << e << ' ';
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

