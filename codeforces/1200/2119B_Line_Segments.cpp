#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, px, py, qx, qy;
  cin >> n >> px >> py >> qx >> qy;
  ll x = (px - qx) * (px - qx);
  ll y = (py - qy) * (py - qy);
  ll dis = x + y, tot = 0;
  vector<ll> a (n);
  for (ll &i : a) {
    cin >> i;
    tot += i;
  }
  sort (a.begin(), a.end() );
  ll mx = a.back();
  for (int i = 0 ; i + 1 < n ; i++)
    mx -= a[i];
  mx = max (mx, 0ll);
  if (mx * mx <= dis && dis <= tot * tot) {
    cout << "YES";
  } else {
    cout << "NO";
  }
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
