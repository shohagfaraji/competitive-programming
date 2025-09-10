#include<bits/stdc++.h>
#define ll long long
#define ld long double
using namespace std;

void Solve() {
  ll n, m, k;
  cin >> n >> m >> k;
  if (k + 1 <= n) {
    cout << k + 1 << ' ' << 1;
    return;
  }
  ll r = ceil ( (ld) ( (n * m) - (k + 1) ) / (ld) (m - 1) );
  ll p = (n * m) - ( (m - 1) * r);
  if (p < (k + 1) ) {
    r--;
    p = (n * m) - ( (m - 1) * r);
  }
  ll c;
  if (r & 1) {
    c = m - (p - (k + 1) );
  } else {
    c = 2 + (p - (k + 1) );
  }
  cout << r + 1 << ' ' << c;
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
