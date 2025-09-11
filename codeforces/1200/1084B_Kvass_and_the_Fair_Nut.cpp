#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, s;
  cin >> n >> s;
  vector<ll> a (n);
  ll mn = LLONG_MAX, tot = 0;
  for (int i = 0; i < n; i++) {
    cin >> a[i];
    mn = min (mn, a[i]);
    tot += a[i];
  }
  if (tot < s) {
    cout << -1;
    return;
  }
  s -= tot - mn * n;
  if (s > 0) mn -= s / n + (s % n != 0);
  cout << mn;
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
