#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (n);
  map<ll, ll> mp;
  for (ll &i : a) {
    cin >> i;
    mp[i]++;
  }
  ll p = n - 2, q = 0;
  for (int i = 0; i < n; i++) {
    if (p % a[i] == 0) {
      ll x = a[i];
      ll y = p / x;
      if (mp.find (y) != mp.end() ) {
        ll c = mp[y];
        if ( (x == y && c >= 2) || x != y) {
          q = x;
          p = p / q;
          break;
        }
      }
    }
  }
  cout << p << ' ' << q;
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
