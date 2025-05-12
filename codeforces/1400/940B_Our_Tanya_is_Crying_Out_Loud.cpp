#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k, a, b;
  cin >> n >> k >> a >> b;
  ll ans = 0;
  while (n != 1) {
    if (n < k || k == 1) {
      ans += (n - 1) * a;
      break;
    }
    if (n % k == 0) {
      if (b <= (n - (n / k) ) * a) {
        ans += b;
        n /= k;
      } else {
        ans += (n - (n / k) ) * a;
        n /= k;
      }
    } else {
      ans += (n % k) * a;
      n -= (n % k);
    }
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

