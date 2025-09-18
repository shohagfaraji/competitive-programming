#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll h1, h2, b;
  cin >> h1 >> h2 >> b;
  double x = (b - 1) / ( (double) b);
  double k = log (h2 / ( (double (h1) ) ) ) / log (x);
  cout << (ll) ceil (k);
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
