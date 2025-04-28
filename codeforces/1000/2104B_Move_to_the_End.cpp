#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> ps (n + 1, 0);
  vector<int> a (n);
  vector<pair<int, int>> mx (n);
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    ps[i + 1] = a[i];
    mx[i].ff = a[i];
    mx[i].ss = i;
  }
  for (int i = 1 ; i < n ; i++) {
    ps[i + 1] += ps[i];
    if (mx[i - 1].ff > mx[i].ff) {
      mx[i].ff = mx[i - 1].ff;
      mx[i].ss = mx[i - 1].ss;
    }
  }
  for (int i = n - 1, c = 1 ; i >= 0 ; i--) {
    ll ans = ps[n] - ps[i];
    if (mx[i].ff > a[i]) {
      if (mx[i].ss < i) {
        ans -= a[i];
        ans += mx[i].ff;
      }
    }
    c++;
    cout << ans << ' ';
  }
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


