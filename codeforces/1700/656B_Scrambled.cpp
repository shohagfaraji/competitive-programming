#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> m (n), r (n);
  for (int &x : m) cin >> x;
  for (int &x : r) cin >> x;
  double c = 0;
  for (int d = 0; d < 10000000; d++) {
    for (int i = 0; i < n; i++) {
      if (d % m[i] == r[i]) {
        c += 1;
        break;
      }
    }
  }
  cout << fixed << setprecision (10) << c / 10000000;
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
