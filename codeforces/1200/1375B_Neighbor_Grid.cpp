#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  bool f = true;
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      int a; cin >> a;
      int mxNbr = 0;
      mxNbr += (i > 0);
      mxNbr += (i + 1 < n);
      mxNbr += (j > 0);
      mxNbr += (j + 1 < m);
      f &= (a <= mxNbr);
    }
  }
  if (!f) {
    cout << "NO\n";
    return;
  }
  cout << "YES\n";
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      int mxNbr = 0;
      mxNbr += (i > 0);
      mxNbr += (i + 1 < n);
      mxNbr += (j > 0);
      mxNbr += (j + 1 < m);
      cout << mxNbr << ' ';
    }
    cout << '\n';
  }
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
