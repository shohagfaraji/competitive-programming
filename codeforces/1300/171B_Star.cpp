#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int a;
  cin >> a;
  cout << (6 * a * (a - 1) + 1);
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
