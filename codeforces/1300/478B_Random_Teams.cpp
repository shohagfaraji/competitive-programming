#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll f (ll x) {
  return (x * (x - 1) ) >> 1;
}

void Solve() {
  ll n, m;
  cin >> n >> m;
  ll mx = f (n - m + 1);
  ll mn = (n % m) * f (n / m + 1);
  mn += (m - (n % m) ) * f (n / m);
  cout << mn << ' ' << mx;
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
