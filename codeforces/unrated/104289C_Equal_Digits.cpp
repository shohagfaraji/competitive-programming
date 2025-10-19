#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  string t = string (n, s[0]);
  if (t >= s) {
    cout << t;
    return;
  }
  s[0]++;
  t = string (n, s[0]);
  cout << t;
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
