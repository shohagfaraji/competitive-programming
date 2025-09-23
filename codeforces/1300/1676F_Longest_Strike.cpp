#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<ll> a (n + 1);
  map<ll, ll> mp;
  for (ll i = 1; i <= n; i++) {
    cin >> a[i];
    mp[a[i]]++;
  }
  sort (a.begin() + 1, a.end() );
  ll l = 1, L = -1, R = -1, mx = -1;
  for (ll r = 1; r <= n; r++) {
    if (a[r] > a[r - 1] + 1) l = r;
    if (mp[a[r]] < k) l = r + 1;
    else if (a[r] - a[l] > mx) {
      L = a[l], R = a[r];
      mx = a[r] - a[l];
    }
  }
  if (mx + 1) cout << L << " " << R;
  else cout << mx;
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
