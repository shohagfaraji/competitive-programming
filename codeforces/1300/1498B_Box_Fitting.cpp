#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, W;
  cin >> n >> W;
  vector<int> a (n);
  for (int &e : a) cin >> e;
  sort (a.begin(), a.end(), greater<int>() );
  multiset<int> s;
  int ans = 0;
  for (int i = 0 ; i < n ; i++) {
    auto it = s.lower_bound (a[i]);
    if (it == s.end() ) {
      s.insert (W - a[i]);
      ans++;
    } else {
      s.insert (*it - a[i]);
      s.erase (it);
    }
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
