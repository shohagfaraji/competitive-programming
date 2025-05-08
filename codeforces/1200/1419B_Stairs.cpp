#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<ll> c (100);

void Solve() {
  ll n;
  cin >> n;
  int ans = 0, i = 1;
  while (n > 0) {
    n -= c[i++];
    ans += (n >= 0);
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  ll k = 1;
  for (ll i = 1 ; i < 100 ; i++) {
    c[i] = k * k + (c[i - 1] << 1);
    if (c[i] > LLONG_MAX) break;
    k <<= 1;
  }
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
