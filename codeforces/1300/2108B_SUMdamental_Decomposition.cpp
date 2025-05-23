#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x;
  cin >> n >> x;
  if (x == 0 && n == 1) {
    cout << -1;
    return;
  }
  int c = __builtin_popcount (x);
  if (n > c) {
    n -= c;
    if (n & 1) {
      if (c > 1) {
        cout << (x + n + 1);
      } else if (c == 1) {
        if (x & 1) {
          cout << (x + n - 1 + 4);
        } else {
          cout << (x + n + 1);
        }
      } else {
        if (n > 1) {
          cout << n - 1 + 4;
        } else {
          cout << -1;
        }
      }
    } else {
      cout << (x + n);
    }
  } else {
    cout << x;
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
