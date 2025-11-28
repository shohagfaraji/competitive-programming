#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<vector<int>> a (n + 2, vector<int> (n + 2, 0) );
  int c = 1;
  for (int i = 1 ; i <= n ; i++) {
    for (int j = 1 ; j <= n ; j++) {
      a[i][j] = c;
      c++;
    }
  }
  int ans = 0;
  for (int i = 1 ; i <= n ; i++) {
    for (int j = 1 ; j <= n ; j++) {
      int cst = 0;
      cst += a[i][j];
      cst += a[i - 1][j];
      cst += a[i + 1][j];
      cst += a[i][j - 1];
      cst += a[i][j + 1];
      ans = max (ans, cst);
    }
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
