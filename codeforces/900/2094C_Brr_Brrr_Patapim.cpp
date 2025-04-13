#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<vector<int>> a (n, vector<int> (n) );
  vector<bool> b ( (n << 1) + 2, false);
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < n ; j++) {
      cin >> a[i][j];
    }
  }
  vector<int> ans;
  for (int i = 0 ; i < n ; i++) {
    b[a[0][i]] = true;
    ans.emplace_back (a[0][i]);
  }
  for (int i = 1 ; i < n ; i++) {
    b[a[i][n - 1]] = true;
    ans.emplace_back (a[i][n - 1]);
  }
  for (int i = 1 ; i <= (n << 1) ; i++) {
    if (!b[i]) {
      cout << i << ' ';
      break;
    }
  }
  for (int j = 0 ; j < ans.size() ; j++) {
    cout << ans[j] << ' ';
  }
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
