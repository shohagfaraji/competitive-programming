#include<bits/stdc++.h>
using namespace std;

int f (int x) {
  int c = 0;
  while (x % 5 == 0) {
    x /= 5;
    c++;
  }
  return c;
}

void Solve() {
  int m;
  cin >> m;
  int s = 0, i = 5;
  while (true) {
    s += f (i);
    if (s >= m)
      break;
    i += 5;
  }
  if (s == m) {
    cout << 5 << '\n';
    cout << i++ << ' ';
    cout << i++ << ' ';
    cout << i++ << ' ';
    cout << i++ << ' ';
    cout << i++ << ' ';
  } else {
    cout << 0;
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
