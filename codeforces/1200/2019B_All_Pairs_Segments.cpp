#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, q;
  cin >> n >> q;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  map<ll, int> c;
  for (int i = 0 ; i < n - 1 ; i++) {
    ll l = i + 1;
    ll r = n - l;
    ll x = a[i + 1] - a[i] - 1;
    c[l * r] += x;
  }
  for (int i = 0 ; i < n ; i++) {
    ll l = i;
    ll r = n - i;
    c[l * r + r - 1]++;
  }
  while (q--) {
    ll k;
    cin >> k;
    if (c.find (k) != c.end() ) {
      cout << c[k] << ' ';
    } else {
      cout << 0 << ' ';
    }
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
