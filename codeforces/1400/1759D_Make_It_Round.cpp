#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll lcm (ll a, ll b) {
  ll g = __gcd (a, b);
  a /= g;
  return a * b;
}

void Solve() {
  ll n, m;
  cin >> n >> m;
  ll now = 1, pre = n;
  ll mx = n * m;
  ll nxt = 1;
  while (true) {
    if (lcm (n, now) > mx) {
      n = nxt;
      break;
    }
    nxt = lcm (n, now);
    now *= 10;
  }
  if (n <= pre) {
    n = mx;
    cout << n;
    return;
  }
  for (ll i = 9 ; i >= 1 ; i--){
    if (n * i <= mx) n *= i;
  }
  cout << n;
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
