#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  ll ans = 1, n2;
  while (true) {
    n2 = n;
    for (ll i = 2 ; i * i <= n ; i++) {
      if (n % i == 0) {
        ans *= i;
        while (n % i == 0) n /= i;
      }
    }
    if (n == n2) {
      ans *= n;
      break;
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
