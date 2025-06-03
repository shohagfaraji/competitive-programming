#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll f (ll n) {
  return ( (n * (n + 1) ) >> 1);
}

void Solve() {
  ll n, r, ans;
  cin >> n >> r;
  if (r >= n) ans = f (n - 1) + 1;
  else ans = f (r);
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
