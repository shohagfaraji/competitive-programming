#include<bits/stdc++.h>
using namespace std;

int f (vector<int> &a, int &n, int &k) {
  int mx = 0, c = 0;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] == 0) c++;
    if (a[i] == 1) {
      c++;
      mx += (c / (k + 1) );
      c = 0;
    }
  }
  c++;
  mx += (c / (k + 1) );
  return mx;
}

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  int ans = f (a, n, k);
  reverse (a.begin(), a.end() );
  ans = max (ans, f (a, n, k) );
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
