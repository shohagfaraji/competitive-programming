#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll countGoodUpTo (ll n) {
  ll ans = 0;
  vector<int> p = {2, 3, 5, 7};
  for (int mask = 0 ; mask < 16 ; mask++) {
    int b = 0;
    ll prod = 1;
    for (int i = 0 ; i < 4 ; i++) {
      if (mask & (1 << i)) {
        prod *= p[i];
        b++;
      }
    }
    if (prod > n)
      continue;
    ll c = n / prod;
    if (b & 1)
      ans -= c;
    else
      ans += c;
  }
  return ans;
}

void Solve() {
  ll l, r;
  cin >> l >> r;
  ll ans = countGoodUpTo(r);
  ans -= countGoodUpTo(l - 1);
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

