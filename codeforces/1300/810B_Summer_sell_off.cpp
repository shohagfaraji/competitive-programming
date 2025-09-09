#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  ll ans = 0;
  vector<ll> a;
  for (int i = 0 ; i < n ; i++) {
    int x, y;
    cin >> x >> y;
    ans += min(x, y);
    a.push_back(min(x << 1, y) - min(x, y));
  }
  sort(a.rbegin(), a.rend());
  for (int i = 0 ; i < k ; i++)
    ans += a[i];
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
