#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a(n);
  for(ll &i : a) cin >> i;
  sort(a.begin(), a.end());
  ll mid = (n - 1) >> 1;
  ll ans = 0, p = a[mid];
  for(int i = 0 ; i < n ; i++){
    ans += abs(p - a[i]);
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
