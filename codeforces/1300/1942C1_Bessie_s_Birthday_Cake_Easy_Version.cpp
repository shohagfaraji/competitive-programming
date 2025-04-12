#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x, y;
  cin >> n >> x >> y;
  vector<int> a (x);
  for (int &i : a) {
    cin >> i;
    i--;
  }
  sort (a.begin(), a.end() );
  int ans = x - 2, d;
  for (int i = 0 ; i < x ; i++) {
    if (i < x - 1) {
      d = a[i + 1] - a[i];
    } else {
      d = a[0] + n - a[i];
    }
    ans += (d == 2);
  }
  cout << ans;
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
