#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  double ans = 0.0;
  for (int i = 0 ; i < n ; i++) {
    int b; cin >> b;
    ans += (1.0 / (b - a[i] + 1) );
  }
  ans = (ans / (1.0 * n) );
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
