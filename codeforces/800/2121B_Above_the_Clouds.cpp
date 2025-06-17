#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  unordered_set<char> st;
  for (int i = 0 ; i + 1 < n ; i++) {
    st.insert (s[i]);
    if (st.size() <= i) {
      cout << "YES";
      return;
    }
  }
  st.clear();
  reverse (s.begin(), s.end() );
  for (int i = 0 ; i + 1 < n ; i++) {
    st.insert (s[i]);
    if (st.size() <= i) {
      cout << "YES";
      return;
    }
  }
  cout << "NO";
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
