#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll b;
  cin >> b;
  ll ans = 0;
  for (ll i = 1 ; i * i <= b ; i++) {
    if (b % i == 0) {
      ans -= (i == (b / i) );
      ans += 2;
    }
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
