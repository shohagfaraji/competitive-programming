#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] & 1) {
      cout << 2;
      return;
    }
  }
  for (ll i = 3 ; ; i++) {
    for (ll j : a) {
      if (__gcd (i, j) == 1) {
        cout << i;
        return;
      }
    }
  }
  cout << -1;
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
