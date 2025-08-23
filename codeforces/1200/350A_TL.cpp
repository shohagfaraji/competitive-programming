#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (n), b (m);
  int mna = 1e9, mnb = 1e9, mxa = 0;
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    mna = min (mna, a[i]);
    mxa = max (mxa, a[i]);
  }
  for (int i = 0 ; i < m ; i++) {
    cin >> b[i];
    mnb = min (mnb, b[i]);
  }
  if (mxa < mnb && mna * 2 <= mxa) {
    cout << mxa;
  } else if (mxa < mnb && mna * 2 < mnb) {
    cout << (mna << 1);
  } else {
    cout << -1;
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
