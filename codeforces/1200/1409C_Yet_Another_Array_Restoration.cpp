#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x, y;
  cin >> n >> x >> y;
  int z = y - x, m;
  for (int i = n - 1 ; i ; i--) {
    for (int j = i - 1 ; j >= 0 ; j--) {
      if (z % (i - j) == 0) {
        m = z / (i - j);
        if (x - m * j <= 0) continue;
        for (int k = 0 ; k < n ; k++)
          cout << x - m * (j - k) << ' ';
        return;
      }
    }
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
