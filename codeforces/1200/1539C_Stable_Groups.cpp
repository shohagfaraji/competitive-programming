#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k, x;
  cin >> n >> k >> x;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  sort (a.begin(), a.end() );
  ll ans = 1;
  vector<ll> b;
  for (int i = 1 ; i < n ; i++) {
    ll t = a[i] - a[i - 1] - 1;
    t /= x;
    if (t > 0) {
      b.emplace_back (t);
      ans++;
    }
  }
  sort (b.begin(), b.end() );
  for (ll &i : b) {
    if (k < i)
      break;
    k -= i;
    ans--;
  }
  cout << ans;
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
