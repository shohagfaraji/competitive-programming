#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  int mn = INT_MAX, mx = INT_MIN;
  for (int &e : a) {
    cin >> e;
    mx = max (mx, e);
    mn = min (mn, e);
  }
  if (k != 2) {
    cout << (k == 1 ? mn : mx);
    return;
  }
  vector<int> sMn (n);
  sMn[n - 1] = a[n - 1];
  for (int i = n - 2 ; i >= 0 ; i--)
    sMn[i] = min (a[i], sMn[i + 1]);
  int pMn = a[0];
  int ans = max (pMn, sMn[1]);
  for (int i = 1 ; i + 1 < n ; i++) {
    pMn = min (pMn, a[i]);
    ans = max ({ans, sMn[i + 1], pMn});
  }
  cout << ans;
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
