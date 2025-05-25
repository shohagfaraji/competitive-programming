#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  bool f = false;
  stack<char> st;
  for (char &c : s) {
    if (f) {
      cout << "YES";
      return;
    }
    if (c == '(') {
      st.push ('(');
    } else {
      st.pop();
    }
    f |= st.empty();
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
