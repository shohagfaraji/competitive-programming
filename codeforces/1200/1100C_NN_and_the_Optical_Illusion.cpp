#include<bits/stdc++.h>
using namespace std;

void Solve() {
  double n, r;
  cin >> n >> r;
  double a = acos(-1.0) / n;
  cout << fixed << setprecision(10);
  cout << (r * sin(a)) / (1 - sin(a));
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
