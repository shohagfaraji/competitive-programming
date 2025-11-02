#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  string s;
  cin >> n >> k >> s;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  int idx = -1;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '0') {
      idx = i;
      a[i] = -1e13;
    }
  }
  ll mx = 0, cur = 0;
  for (int i = 0 ; i < n ; i++) {
    cur = max (cur + a[i], a[i]);
    mx = max (mx, cur);
  }
  if (mx > k || (idx < 0 && mx != k) ) {
    cout << "NO";
    return;
  }
  if (idx != -1) {
    mx = 0, cur = 0;
    ll l, r;
    for (int i = idx + 1 ; i < n ; i++) {
      cur += a[i];
      mx = max (mx, cur);
    }
    l = mx;
    mx = cur = 0;
    for (int i = idx - 1 ; i >= 0 ; i--) {
      cur += a[i];
      mx = max (mx, cur);
    }
    r = mx;
    a[idx] = k - l - r;
  }
  cout << "YES\n";
  for (ll i : a)
    cout << i << ' ';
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
