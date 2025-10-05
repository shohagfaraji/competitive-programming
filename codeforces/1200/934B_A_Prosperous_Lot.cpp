#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int k;
  cin >> k;
  if (k > 36) {
    cout << -1;
    return;
  }
  if (k & 1) {
    cout << 6;
    k--;
  }
  while (k) {
    cout << 8;
    k -= 2;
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
