#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, d, k;
  cin >> n >> d >> k;
  vector<int> a (n + 2, 0), b (n + 2, 0);
  for (int i = 0 ; i < k ; i++) {
    int l, r;
    cin >> l >> r;
    a[l]++, b[r]++;
  }
  for (int i = 1 ; i <= n ; i++) {
    a[i] += a[i - 1];
    b[i] += b[i - 1];
  }
  int mn = INT_MAX, mni = 1;
  int mx = 0, mxi = 1, m = n - d + 1;
  for (int i = 1 ; i <= m ; i++) {
    int tmx = a[i + d - 1] - b[i - 1];
    if (tmx > mx) {
      mx = tmx;
      mxi = i;
    }
    if (tmx < mn) {
      mn = tmx;
      mni = i;
    }
  }
  cout << mxi << ' ' << mni;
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
