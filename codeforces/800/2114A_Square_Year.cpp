#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  if (n == 0) {
    cout << 0 << ' ' << 0;
    return;
  }
  ll m = sqrt (n);
  if ( (m * m) != n) {
    cout << -1;
    return;
  }
  ll a = 1;
  ll b = m - 1;
  cout << a << ' ' << b;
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
