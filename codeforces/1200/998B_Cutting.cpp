#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, bi;
  cin >> n >> bi;
  vector<int> a (n), b;
  for(int &i : a) cin >> i;
  int od = 0, ev = 0;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] & 1) od++;
    else ev++;
    if (od == ev && i != n - 1)
      b.emplace_back (abs (a[i] - a[i + 1]) );
  }
  int ans = 0;
  sort (b.begin(), b.end() );
  for (int i = 0 ; i < b.size() ; i++) {
    if (bi >= b[i]) {
      bi -= b[i];
      ans++;
    } else break;
  }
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
