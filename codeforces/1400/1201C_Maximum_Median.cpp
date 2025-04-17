#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f (vector<int>&a, ll &n, ll k, ll m) {
  int mid = n >> 1, i;
  for (i = n - 1 ; i >= mid ; i--) {
    if (a[i] >= m) continue;
    if (k >= m - a[i]) k -= (m - a[i]);
    else break;
  }
  return (i < mid && k >= 0);
}

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  ll l = 0, r = a[n >> 1] + k;
  while (r - l > 1) {
    ll m = l + ( (r - l) >> 1);
    if (f (a, n, k, m) ) {
      l = m;
    } else {
      r = m - 1;
    }
  }
  ll ans = a[n >> 1];
  if (f (a, n, k, r + 1) ) {
    ans = r + 1;
  } else if (f (a, n, k, r) ) {
    ans = r;
  } else if (f (a, n, k, l) ) {
    ans = l;
  } else {
    ans = l - 1;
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
