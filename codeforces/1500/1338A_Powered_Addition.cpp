#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f (vector<int> &a, ll m) {
  ll x = (1ll << m) - 1;
  vector<int> t = a;
  for (int i = 1; i < t.size(); i++) {
    if (t[i] < t[i - 1]) {
      if (t[i - 1] - t[i] <= x) {
        t[i] = t[i - 1];
      } else return false;
    }
  }
  return true;
}

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  int l = 0, r = 32, ans = -1;
  while (l <= r) {
    ll m = (l + r) >> 1;
    if (f (a, m) ) {
      ans = m;
      r = m - 1;
    } else l = m + 1;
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
