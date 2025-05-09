#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  int ans = 0, m = n << 1;;
  vector<int> c (m + 2, 0);
  for (int &i : a) {
    cin >> i;
    c[i]++;
  }
  for (int i = 2 ; i <= m ; i++) {
    int x = 0, y = i >> 1;
    for (int j = 1 ; j <= y ; j++) {
      int mn = min (c[j], c[i - j]);
      if (i - j == j) mn >>= 1;
      x += mn;
    }
    ans = max (ans, x);
  }
  cout << ans;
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
