#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  for (int i = n - 1 ; i >= 0 ; i--) {
    set<string> st;
    for (int j = 0 ; j + i <= n ; j++) {
      string t = s.substr (j, i);
      if (st.count (t) ) {
        cout << i;
        return;
      }
      st.insert (t);
    }
  }
  cout << 0;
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
