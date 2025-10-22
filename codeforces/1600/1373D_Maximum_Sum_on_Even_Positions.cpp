#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (n);
  ll tot = 0, mx = -1;
  for (ll i = 0; i < n; i++) {
    cin >> a[i];
    if ( (i & 1) == 0)
      tot += a[i];
    mx = max (mx, a[i]);
  }
  if (n <= 2) {
    cout << mx;
    return;
  }
  vector<ll> od ( (n - 1) / 2), de (n / 2);
  for (ll i = 0; i < n / 2; i++)
    de[i] = a[i * 2 + 1] - a[i * 2];
  for (ll i = 0; i < (n - 1) / 2; i++)
    od[i] = a[1 + i * 2] - a[2 + i * 2];
  mx = 0;
  ll td = 0;
  for (ll i = 0; i < n / 2; i++) {
    if (de[i] + td < 0) td = 0;
    else {
      td += de[i];
      mx = max (mx, td);
    }
  }
  td = 0;
  for (ll i = 0; i < (n - 1) / 2; i++) {
    if (od[i] + td < 0) td = 0;
    else {
      td += od[i];
      mx = max (mx, td);
    }
  }
  cout << tot + mx;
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
