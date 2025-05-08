#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<string> a (n);
  for (string &i : a) cin >> i;
  for (int i = 0 ; i < n - 1 ; i++) {
    for (int j = 0 ; j < m - 1 ; j++) {
      int s = (a[i][j] - '0');
      s += (a[i][j + 1] - '0');
      s += (a[i + 1][j] - '0');
      s += (a[i + 1][j + 1] - '0');
      if (s == 3) {
        cout << "NO";
        return;
      }
    }
  }
  cout << "YES";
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
