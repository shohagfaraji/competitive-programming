#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  int c1 = count (s.begin(), s.end(), '1');
  bool a = false;
  a |= (c1 <= k);
  a |= (n == 3 && k >= 2);
  int x = (n >> 1) + 1;
  a |= (k >= x);
  if (a) {
    cout << "Alice";
  } else {
    cout << "Bob";
  }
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
