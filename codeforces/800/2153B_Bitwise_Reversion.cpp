#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll x, y, z;
  cin >> x >> y >> z;
  ll a = x | z;
  ll b = x | y;
  ll c = y | z;
  bool f = (a & b) == x;
  f &= (b & c) == y;
  f &= (c & a) == z;
  cout << (f ? "YES" : "NO");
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
