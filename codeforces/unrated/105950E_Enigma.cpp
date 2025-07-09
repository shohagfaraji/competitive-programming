#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int X, Y;
  cin >> X >> Y;
  int A = (X + Y) >> 1;
  int B = X - A;
  cout << A << ' ' << B;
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
