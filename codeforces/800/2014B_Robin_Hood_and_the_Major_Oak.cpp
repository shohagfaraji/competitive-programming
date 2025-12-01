#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  ll m = n - k + 1;
  m--;
  ll x = (n + 1) / 2;
  if (m > 0) {
    x -= (m + 1) / 2;
  }
  cout << (! (x & 1) ? "YES" : "NO");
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
