#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> d (n);
  for (ll &i : d) cin >> i;
  sort (d.begin(), d.end() );
  ll ans = 0, sum = 0;
  for (ll i = 0; i < n; i++) {
    ans -= (i * d[i]) - sum;
    sum += d[i];
  }
  ans += *max_element (d.begin(), d.end() );
  cout << ans;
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
