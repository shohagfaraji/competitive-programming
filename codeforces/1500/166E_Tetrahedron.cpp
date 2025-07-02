#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9 + 7;

void Solve() {
  ll n;
  cin >> n;
  ll ans = 0, x = 1;
  while (--n) {
    x = (x * 3) % mod;
    ans = (x - ans + mod) % mod;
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
