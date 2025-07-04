#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int c1 = 0, c2 = 0;
  for (int i = 0 ; i + 2 < n ; i++)
    c1 ^= i, c2 ^= (i + 1);
  ll x = (1ll << 31) - 1;
  if (c1) {
    for (int i = 0 ; i + 2 < n ; i++)
      cout << i << ' ';
    c1 ^= x;
    cout << x << ' ' << c1;
  } else {
    for (int i = 1 ; i + 2 <= n ; i++)
      cout << i << ' ';
    c2 ^= x;
    cout << x << ' ' << c2;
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
