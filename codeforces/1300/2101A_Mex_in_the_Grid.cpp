#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<vector<int>> a (n, vector<int> (n, -1) );
  int i, j, t, x = n * n - 1;
  i = j = t = 0;
  while (x >= 0) {
    a[i][j] = x--;
    if (t == 0) {
      if (j + 1 < n && !~a[i][j + 1]) j++;
      else i++, t = 1;
    } else if (t == 1) {
      if (i + 1 < n && !~a[i + 1][j]) i++;
      else j--, t = 2;
    } else if (t == 2) {
      if (j > 0 && !~a[i][j - 1]) j--;
      else i--, t = 3;
    } else {
      if (i > 0 && !~a[i - 1][j]) i--;
      else j++, t = 0;
    }
  }
  for (vector<int> &i : a) {
    for (int &j : i) {
      cout << j << ' ';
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
    cout << '\n';
  }
  return 0;
}
