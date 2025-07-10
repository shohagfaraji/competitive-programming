#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

int f (ll x) {
  int c = 0;
  while (x % 3 == 0) {
    c++;
    x /= 3;
  }
  return c;
}

void Solve() {
  int n;
  cin >> n;
  vector<pair<int, ll>> a (n);
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i].ss;
    a[i].ff = -f (a[i].ss);
  }
  sort (a.begin(), a.end() );
  for (auto &[i, x] : a)
    cout << x << ' ';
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
