#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (n - 1);
  for (int i = 0 ; i < n - 1 ; i++) cin >> a[i];
  set<ll> st;
  for (int i = 1 ; i <= n ; i++) st.insert (i);
  ll num = -1;
  if (a[0] <= n) st.erase (a[0]);
  else num = a[0];
  for (int i = 0 ; i < n - 2 ; i++) {
    ll x = a[i + 1] - a[i];
    if (st.count (x) ) st.erase (x);
    else num = x;
  }
  ll ck = 0;
  if (st.size() == 1) ck = 1;
  else if (st.size() == 2 && *st.begin() + *st.rbegin() == num) ck = 1;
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
