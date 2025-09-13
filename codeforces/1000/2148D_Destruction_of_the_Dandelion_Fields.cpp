#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, ans = 0;
  cin >> n;
  vector<ll> odd;
  for (int i = 0 ; i < n ; i++) {
    ll x;
    cin >> x;
    if (x & 1)
      odd.emplace_back (x);
    else
      ans += x;
  }
  if (odd.empty() ) {
    cout << 0;
    return;
  }
  n = odd.size();
  if (n == 1) {
    ans += odd[0];
  } else {
    sort (odd.rbegin(), odd.rend() );
    for (int i = 0 ; i + i < n ; i++)
      ans += odd[i];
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
