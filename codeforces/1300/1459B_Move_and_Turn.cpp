#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n & 1) {
    n = (n + 1) >> 1;
    ll x = (n * (n + 1) ) >> 1;
    cout << (x << 2);
  } else {
    n = (n >> 1) + 1;
    cout << n * n;
  }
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
