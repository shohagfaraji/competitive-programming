#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x = 1;
  cin >> n;
  cout << (n << 1) - 1 << '\n';
  cout << x++ << ' ';
  cout << 1 << ' ' << n << '\n';
  for (int i = 1 ; i < n ; i++) {
    cout << x << ' ';
    cout << 1 << ' ' << i << '\n';
    cout << x++ << ' ';
    cout << i + 1 << ' ' << n << '\n';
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
