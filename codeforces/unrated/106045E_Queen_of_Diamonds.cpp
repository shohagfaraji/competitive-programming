#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9 + 7;

ll pw (ll a, ll b) {
  ll ret = 1;
  while (b) {
    if (b & 1)
      ret = (ret * a) % mod;
    b >>= 1;
    a = (a * a) % mod;
  }
  return (ret % mod);
}

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  unordered_set<char> st;
  for (char &c : s) {
    st.insert (c);
  }
  ll sz = st.size();
  ll ans = pw (2, n - sz);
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
