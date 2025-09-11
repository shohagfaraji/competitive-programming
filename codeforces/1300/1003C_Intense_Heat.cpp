#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<ll> a (n + 1);
  vector<double> c (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    cin >> a[i];
    c[i] = c[i - 1] + a[i];
  }
  double mx = 0;
  for (int i = 1 ; i + k - 1 <= n ; i++) {
    for (int j = i + k - 1 ; j <= n ; j++) {
      mx = max (mx, (c[j] - c[i - 1]) / (j - i + 1) );
    }
  }
  cout << fixed << setprecision (10) << mx;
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
