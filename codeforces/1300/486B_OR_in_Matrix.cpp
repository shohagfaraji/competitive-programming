#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int m, n;
  cin >> m >> n;
  vector<vector<int>> a (m, vector<int> (n));
  for (int i = 0 ; i < m ; i++) {
    for(int &e : a[i]) cin >> e;
  }
  vector<vector<int>> b (m, vector<int> (n, 1));
  for (int i = 0 ; i < m ; i++) {
    for (int j = 0 ; j < n ; j++) {
      if (a[i][j] == 0) {
        for (int k = 0 ; k < n ; k++)
          b[i][k] = 0;
        for (int k = 0 ; k < m ; k++)
          b[k][j] = 0;
      }
    }
  }
  for (int i = 0 ; i < m ; i++) {
    for (int j = 0 ; j < n ; j++) {
      if (a[i][j] == 1) {
        bool ck = false;
        for (int k = 0 ; k < n ; k++) {
          if (b[i][k] == 1) {
            ck = true;
            break;
          }
        }
        for (int k = 0 ; k < m ; k++) {
          if (b[k][j] == 1) {
            ck = true;
            break;
          }
        }
        if (!ck) {
          cout << "NO";
          return;
        }
      }
    }
  }
  cout << "YES\n";
  for (int i = 0 ; i < m ; i++) {
    for (int j = 0 ; j < n ; j++)
      cout << b[i][j] << ' ';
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
