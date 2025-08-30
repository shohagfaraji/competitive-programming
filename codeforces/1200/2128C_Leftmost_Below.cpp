#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> b (n);
  for (int &e : b) cin >> e;
  int mn = b[0];
  for (int i = 1 ; i < n ; i++) {
    int m = (b[i] >> 1) + 1;
    if (m > mn) {
      cout << "NO";
      return;
    }
    mn = min (mn, b[i]);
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
