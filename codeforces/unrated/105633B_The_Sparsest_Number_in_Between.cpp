#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll a, b;
  cin >> a >> b;
  pair<int, ll> x = {__builtin_popcountll (b), b};
  while (a <= b) {
    x = min (x, {__builtin_popcountll (a), a});
    a += a ^ (a & (a - 1) );
  }
  cout << x.second;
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
