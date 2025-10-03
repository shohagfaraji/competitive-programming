#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int l;
  cin >> l;
  ll ans = 0;
  stack<ll> st;
  ll inf = (1ll << 32);
  bool f = false;
  while (l--) {
    string s;
    cin >> s;
    if (s == "add") {
      if (st.empty() ) ans++;
      else ans += st.top();
    }
    if (s == "for") {
      ll n;
      cin >> n;
      if (st.empty() ) st.push (n);
      else st.push (min (st.top() * n, inf) );
    }
    if (s == "end") {
      st.pop();
    }
    if (ans >= inf) f = 1;
  }
  if (f) cout << "OVERFLOW!!!";
  else cout << ans;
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
