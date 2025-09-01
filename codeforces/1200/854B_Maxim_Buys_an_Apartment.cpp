#include<bits/stdc++.h>
using namespace std;

void Solve() {
  long long n, k;
  cin >> n >> k;
  if (k == n || !k) {
    cout << 0 << ' ' << 0;
  } else {
    cout << 1 << ' ' << min (3 * k, n) - k;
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