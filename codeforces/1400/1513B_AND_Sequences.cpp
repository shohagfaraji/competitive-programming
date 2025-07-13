#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9 + 7;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  int mn = INT_MAX;
  for (int &i : a) {
    cin >> i;
    mn = min (mn, i);
  }
  ll c = 0;
  for (int &i : a) {
    if (i == mn) c++;
    if ( (mn & i) != mn) {
      cout << 0;
      return;
    }
  }
  ll f = 1;
  for (ll i = 1 ; i <= n - 2 ; i++)
    f = (f * i) % mod;
  ll ans = (c * (c - 1) ) % mod;
  ans = (ans * f) % mod;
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
