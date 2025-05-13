#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  ll x, y;
  cin >> n >> x >> y;
  vector<ll> a (n);
  ll s = 0;
  for (ll &i : a) {
    cin >> i;
    s += i;
  }
  sort (a.begin(), a.end() );
  ll ans = 0;
  while (a.size() > 1) {
    ll q = a.back();
    a.pop_back();
    ll pmn = s - y - q;
    ll pmx = s - x - q;
    auto itu = upper_bound (a.begin(), a.end(), pmx);
    auto itl = lower_bound (a.begin(), a.end(), pmn);
    ans += itu - itl;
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
