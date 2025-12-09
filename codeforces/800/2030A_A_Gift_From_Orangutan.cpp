#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  ll mx = 0, mn = 1e9;
  for (auto &ai : a) {
    cin >> ai;
    mx = max (mx, ai);
    mn = min (mn, ai);
  }
  ll ans = (mx - mn) * (n - 1);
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
