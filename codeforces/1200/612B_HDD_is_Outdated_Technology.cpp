#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<pair<int, int>> a (n);
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i].first;
    a[i].second = i;
  }
  sort (a.begin(), a.end() );
  long long ans = 0;
  for (int i = 0 ; i + 1 < n ; i++) {
    ans += abs (a[i + 1].second - a[i].second);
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
