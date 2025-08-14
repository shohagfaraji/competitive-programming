#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int m = n / 3;
  vector<int> a (8, 0);
  for (int i = 0 ; i < n ; i++) {
    int x;
    cin >> x;
    a[x]++;
  }
  vector<array<int, 3>> ans (m);
  for (int i = 0, k = 1 ; i < 3 ; i++) {
    for (int j = 0 ; j < m ; j++) {
      ans[j][i] = k;
      a[k]--;
      if (a[k] == 0){
        while(a[k] == 0)
          k++;
      }
    }
  }
  for (int i = 0 ; i < m ; i++) {
    for (int j = 1 ; j < 3 ; j++) {
      bool f = bool (ans[i][j] % ans[i][j - 1]);
      f |= (ans[i][j - 1] >= ans[i][j]);
      if (f) {
        cout << -1;
        return;
      }
    }
  }
  for (int i = 0 ; i < m ; i++) {
    for (int j = 0 ; j < 3 ; j++) {
      cout << ans[i][j] << ' ';
    }
    cout << '\n';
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
