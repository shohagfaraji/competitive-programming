#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<ll> a (n);
  ll mn = 1e18, s = 0;
  for(ll &e : a) {
    cin >> e;
    s += e;
    mn = min (mn, abs (e));
  }
  sort (a.begin(), a.end());
  for (int i = 0 ; i < n && k ; i++) {
    if (a[i] < 0) {
      s -= (a[i] << 1);
      k--;
    }
  }
  if (k & 1)
    s -= (mn << 1);
  cout << s;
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
