#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, j, k;
  cin >> n >> j >> k;
  bool f = false;
  int mx = -1, je;
  for (int i = 0 ; i < n ; i++) {
    int x;
    cin >> x;
    mx = max (mx, x);
    if ( (j - 1) == i)
      je = x;
  }
  if (k == 1) {
    f = (mx == je);
  } else {
    f = true;
  }
  cout << (f ? "YES" : "NO");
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
