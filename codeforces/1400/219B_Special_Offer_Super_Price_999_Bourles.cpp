#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll p, d;
  cin >> p >> d;
  ll n = ++p, i = 10;
  while (true) {
    if (p % i > d)
      break;
    n = p - (p % i);
    i *= 10;
  }
  cout << --n;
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
