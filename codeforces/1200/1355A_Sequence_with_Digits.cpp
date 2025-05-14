#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll mn, mx;

ll f (ll &a1, ll &k) {
  ll ta1 = a1;
  mn = 10, mx = 0;
  while (ta1) {
    ll r = ta1 % 10;
    ta1 /= 10;
    if (r < mn) mn = r;
    if (r > mx) mx = r;
  }
  return (mn * mx);
}

void Solve() {
  ll a1, k;
  cin >> a1 >> k;
  while (f (a1, k) && --k) {
    a1 += (mn * mx);
  }
  cout << a1;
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
