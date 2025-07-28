#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  for (int i = 1 ; i < n ; i++) {
    if (s[i - 1] > s[i]) {
      cout << string (s.begin(), s.begin() + i - 1);
      cout << string (s.begin() + i, s.end() );
      return;
    }
  }
  cout << string (s.begin(), s.end() - 1);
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
