#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll a, b;
  cin >> a >> b;
  if (a >= b) {
    cout << a;
    return;
  }
  ll mx = b - a;
  ll ans = a - mx;
  if (ans > 0 && ans >= (b - (mx << 1) ) ) {
    cout << a - mx;
  } else {
    cout << 0;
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
