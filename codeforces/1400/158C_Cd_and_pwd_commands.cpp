#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<string> a;
  while (n--) {
    string cmd;
    cin >> cmd;
    if (cmd == "pwd") {
      cout << '/';
      for (string &f : a)
        cout << f << "/";
      cout << '\n';
    } else {
      string s, t = "";
      cin >> s;
      if (s[0] == '/')
        a.clear();
      for (char &c : s) {
        if (c == '/') {
          if (t == ".." && !a.empty() ) {
            a.pop_back();
          } else if (t != "") {
            a.push_back (t);
          }
          t = "";
        } else {
          t += c;
        }
      }
      if (t == "..") {
        a.pop_back();
      } else {
        a.push_back (t);
      }
    }
  }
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
