#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  int l = 0;
  for (int r = 0 ; r < n ; r++) {
    while (l + 1 <= r && r - l + 1 > a[l]) l++;
    cout << (r - l + 1) << ' ';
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
