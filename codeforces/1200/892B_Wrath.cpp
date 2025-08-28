#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  for (int i = n - 2 ; i >= 0 ; i--) {
    int x = a[i + 1];
    while (x-- && i >= 0) {
      x = max (x, a[i]);
      a[i] = -1;
      i--;
    }
  }
  int ans = 0;
  for (int &i : a)
    ans += (i != -1);
  cout << ans;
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
