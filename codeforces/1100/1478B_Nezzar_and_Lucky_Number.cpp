#include<bits/stdc++.h>
using namespace std;

bool f (int x, int d) {
  while (x) {
    if (x % 10 == d) return true;
    x /= 10;
  }
  return false;
}

void Solve() {
  int q, d;
  cin >> q >> d;
  int D = d * 10;
  vector<int> dp (131, 0);
  for (int i = 1 ; i < D ; i++) {
    dp[i] = f (i, d);
    for (int j = 1 ; j < i ; j++) {
      if (f (i - j, d) ) dp[i] |= dp[j];
    }
  }
  while (q--) {
    int a;
    cin >> a;
    if (a >= D) {
      cout << "YES";
    } else {
      if (dp[a]) {
        cout << "YES";
      } else {
        cout << "NO";
      }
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
  }
  return 0;
}
