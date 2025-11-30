#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, x;
  cin >> n >> x;
  ll mx = 0, sum = 0;
  for(int i = 0 ; i < n ; i++) {
    ll a; cin >> a;
    mx += (a + x - 1) / x;
    sum += a;
  }
  sum = (sum + x - 1) / x;
  cout << sum << ' ' << mx;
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
