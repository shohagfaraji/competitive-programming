#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  int sum = 0;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == 'H') {
      sum += (n - i);
    }
  }
  if (sum & 1) {
    cout << "Alice";
  } else {
    cout << "Bob";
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
