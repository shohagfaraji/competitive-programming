#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  ll x = 1, i = 2;
  while (true) {
    if (__gcd (k, i) == 1) {
      x = i;
      break;
    }
    i++;
  }
  for (ll &e : a) {
    while (e % x)
      e += k;
  }
  for (ll &e : a)
    cout << e << ' ';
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
