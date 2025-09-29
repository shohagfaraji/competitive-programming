#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  sort (a.begin(), a.end() );
  ll x = a[0] * a[n - 1];
  set<int> st;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] * a[n - i - 1] != x) {
      cout << -1;
      return;
    }
    st.insert (a[i]);
  }
  for (ll i = 2 ; i * i <= x ; i++) {
    if (x % i == 0) {
      if (st.find (i) == st.end() ) {
        cout << -1;
        return;
      }
    }
  }
  cout << x;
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
