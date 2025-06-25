#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int c1 = 0, c2 = 0;
  while (n--) {
    int x;
    cin >> x;
    c1 += (x == 1);
    c2 += (x == 2);
  }
  if (c2 > 0) {
    cout << 2 << ' ';
    c2--;
  }
  if (c1 > 0) {
    cout << 1 << ' ';
    c1--;
  }
  while (c2 > 0) {
    cout << 2 << ' ';
    c2--;
  }
  while (c1 > 0) {
    cout << 1 << ' ';
    c1--;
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
