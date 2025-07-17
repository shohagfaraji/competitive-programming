#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  ll w = a[k - 1];
  sort (a.begin(), a.end() );
  for (int i = 1 ; i < n ; i++) {
    if (a[i] - a[i - 1] > w) {
      cout << "NO";
      return;
    }
  }
  cout << "YES";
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
