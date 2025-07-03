#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x;
  cin >> n >> x;
  int c = 0, s = 0;
  for (int i = 0 ; i < n ; i++) {
    int a; cin >> a;
    c += (a == x);
    s += a;
  }
  if (c == n) {
    cout << 0;
  } else if (c || s == n * x) {
    cout << 1;
  } else {
    cout << 2;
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
