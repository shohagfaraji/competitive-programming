#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (n << 2);
  for (ll &e : a) cin >> e;
  sort (a.begin(), a.end() );
  ll z = a[0] * a[(n << 2) - 1];
  bool ck = true;
  for (int i = 0 ; i < 4 * n ; i += 2) {
    if (a[i] * a[(n << 2) - i - 1] != z) {
      ck = false;
      break;
    }
  }
  for (int i = 0 ; i < (n << 2) ; i += 2) {
    if (a[i] != a[i + 1]) {
      ck = false;
      break;
    }
  }
  cout << (ck ? "YES" : "NO");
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
