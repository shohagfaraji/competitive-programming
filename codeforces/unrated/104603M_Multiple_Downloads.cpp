#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, t, x, s = 0;
  cin >> n >> t;
  for (int i = 0 ; i < n ; i++) {
    char c;
    cin >> c >> x;
    s += x;
  }
  cout << (double) (1.0 * s / t);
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
