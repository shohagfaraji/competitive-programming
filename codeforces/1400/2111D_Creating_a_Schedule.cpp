#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (m);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  for (int i = 0 ; i < n ; i++) {
    int x, y;
    if (i & 1) {
      x = m - 1 - (i >> 1);
    } else {
      x = i >> 1;
    }
    y = m - x - 1;
    cout << a[x] << ' ' << a[y] << ' ';
    cout << a[x] << ' ' << a[y] << ' ';
    cout << a[x] << ' ' << a[y] << '\n';
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
