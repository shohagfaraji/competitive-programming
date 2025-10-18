#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int m;
  cin >> m;
  int best = 0;
  for (int i = 0, x; i < m; ++i) {
    cin >> x;
    best = max (best, x);
  }
  cout << best << '\n';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
