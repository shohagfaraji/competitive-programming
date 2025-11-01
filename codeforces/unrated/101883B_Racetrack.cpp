#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll lcm(ll a, ll b){
  return ((a * b) / __gcd(a, b));
}

void Solve() {
  ll a, b;
  cin >> a >> b;
  ll ans = lcm(a, b);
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
