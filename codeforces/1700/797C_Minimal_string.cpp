#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  ll n = s.size();
  vector<char> mn (n);
  mn[n - 1] = s[n - 1];
  for (ll i = n - 2 ; i >= 0 ; i--)
    mn[i] = min (mn[i + 1], s[i]);
  stack<char> st;
  string ans = "";
  for (ll i = 0 ; i < n ; ) {
    if (st.empty() ) {
      st.push (s[i]);
      i++;
    } else if (st.top() <= mn[i]) {
      ans += st.top();
      st.pop();
    } else {
      st.push (s[i]);
      i++;
    }
  }
  while (!st.empty() ) {
    ans += st.top();
    st.pop();
  }
  cout << ans;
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
