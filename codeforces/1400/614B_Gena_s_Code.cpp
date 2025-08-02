#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, c = 0;
  cin >> n;
  string s, t = "";
  for (int i = 0 ; i < n ; i++) {
    cin >> s;
    if (s == "0") {
      cout << 0;
      return;
    }
    int c1 = 0, c2 = 0;
    for (char ch : s) {
      if (ch == '1') c1++;
      else if (ch != '0') c2++;
    }
    if (c1 > 1 || c2) t = s;
    else c += s.size() - 1;
  }
  if (t != "") cout << t;
  else cout << 1;
  cout << string(c, '0');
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
