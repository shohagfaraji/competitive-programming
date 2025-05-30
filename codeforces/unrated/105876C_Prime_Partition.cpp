#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  if (n == 2) {
    cout << -1;
    return;
  }
  ll s = (n * (n + 1) ) >> 1;
  if ( (s & 1) == 0) {
    cout << 2;
    return;
  }
  for (ll i = s - 1 ; ; i--) {
    bool prm = true;
    for (ll j = 2 ; j * j <= i ; j++) {
      if (i % j == 0) {
        prm = false;
        break;
      }
    }
    if (prm) {
      cout << i;
      return;
    }
  }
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
