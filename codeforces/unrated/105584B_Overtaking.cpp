#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  while (true) {
    int n;
    cin >> n;
    if (!n) break;
    vector<int> a (n), b (n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];
    long long int h1 = 0, h2 = 0, x = 0, y = 0;
    for (int i = 0; i < n; ++i) {
      h1 += a[i];
      h2 += b[i];
      int m = 0;
      if (h1 > h2) m = 1;
      else if (h2 > h1) m = 2;
      else m = 0;
      if ( (y == 1 && m == 2) || (y == 2 && m == 1) )
        x++;
      if (m != 0) y = m;
    }
    cout << x << '\n';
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
