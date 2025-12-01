#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  if (n == 1) {
    cout << "1\n1\n";
  } else if (k == 1 || k == n || (k - 1) % 2 != (n - k) % 2) {
    cout << -1 << "\n";
  } else {
    int mn = min (k - 1, n - k);
    int sz = mn * 2 + 1;
    cout << sz << "\n";
    for (int i = 1 ; i <= mn ; i++) {
      cout << i << ' ';
    }
    cout << k << ' ';
    for (int i = 1 ; i <= mn ; i++) {
      cout << k + i << ' ';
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
