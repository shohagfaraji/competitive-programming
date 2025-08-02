#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int mx = 0;
  vector<int> a;
  for (char c : s) {
    int x = c - '0';
    a.push_back (x);
    mx = max (mx, x);
  }
  int n = a.size();
  cout << mx << '\n';
  while (mx--) {
    string t = "";
    for (int i = 0 ; i < n ; i++) {
      if (a[i]) {
        t += '1';
        a[i]--;
      } else {
        t += '0';
      }
    }
    cout << stoi (t) << ' ';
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
