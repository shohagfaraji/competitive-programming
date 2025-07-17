#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<pair<int, pair<int, ll>>> a (n);
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i].ff >> a[i].ss.ff >> a[i].ss.ss;
  }
  sort (a.begin(), a.end() );
  ll ans = k;
  for (int i = 0 ; i < n ; i++) {
    if (a[i].ff <= ans && ans <= a[i].ss.ff) {
      ans = max (ans, a[i].ss.ss);
    }
  }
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
