#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, a, b;
  string s;
  cin >> n >> a >> b >> s;
  cout << (1 ^ (s[a-1] == s[b-1]));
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
