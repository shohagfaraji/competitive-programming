#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9 + 7;

void Solve() {
  ll n, a1, a2;
  cin >> n >> a1 >> a2;
  int r = n % 6;
  if (r == 0) {
    cout << 0;
  } else if (r == 1) {
    cout << a1;
  } else if (r == 2) {
    cout << (a1 + a2) % mod;
  } else if (r == 3) {
    cout << (a2 << 1) % mod;
  } else if (r == 4) {
    cout << ( (a2 << 1) - a1 + mod) % mod;
  } else {
    cout << (a2 - a1 + mod) % mod;
  }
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
