#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  stack<int> st;
  st.push (0);
  int res = 0;
  for (int i = 0 ; i < (n << 1) ; i++) {
    if (s[i] == '(') {
      st.push (0);
    } else {
      res += st.top() > 0 ? 1 : 0;
      st.pop();
      int t = st.top();
      st.pop();
      t++;
      st.push (t);
    }
  }
  res += st.top() > 0 ? 1 : 0;
  cout << res;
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
