#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, K;
  cin >> n >> K;
  vector<int> v (n);
  for (int &x : v) cin >> x;
  sort (v.begin(), v.end() );
  int ans = 0;
  for (int i = 0; i < n; ) {
    int idx = upper_bound (v.begin() + i, v.end(), v[i]) - v.begin();
    if (idx >= n) break;
    if (v[idx] - K <= v[i]) {
      ans++;
      i++;
    } else i++;
  }
  cout << n - ans;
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
