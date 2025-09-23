#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll a, b;

bool f (ll x, map<ll, ll> &m) {
  ll t = 0;
  for (auto it : m) {
    if (it.second >= x) {
      t += x;
    } else {
      t += it.second;
      ll rm = x - it.second;
      t += rm >> 1;
    }
  }
  return t >= b;
}

void Solve() {
  cin >> a >> b;
  map<ll, ll> m;
  for (ll i = 1 ; i <= a ; i++) m[i] = 0;
  for (ll i = 1 ; i <= b ; i++) {
    ll x;
    cin >> x;
    m[x]++;
  }
  ll l = 0, r = INT_MAX;
  while (l < r) {
    ll mid = (l + r) >> 1;
    if (f (mid, m) ) r = mid;
    else l = mid + 1;
  }
  cout << r;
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
