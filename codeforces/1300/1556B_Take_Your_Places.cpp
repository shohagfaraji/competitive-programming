#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) {
    cin >> i;
    i &= 1;
  }
  ll ans = LLONG_MAX;
  for (int i = 0 ; i < 2 ; i++) {
    vector<int> x, y;
    for (int j = i ; j < n ; j += 2)
      x.emplace_back (j);
    for (int i = 0 ; i < n ; i++) {
      if ( (a[i] & 1) == 0)
        y.emplace_back (i);
    }
    if (x.size() == y.size() ) {
      ll c = 0;
      for (int i = 0 ; i < x.size() ; i++)
        c += abs (x[i] - y[i]);
      ans = min (ans, c);
    }
  }
  if (ans == LLONG_MAX) ans = -1;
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
