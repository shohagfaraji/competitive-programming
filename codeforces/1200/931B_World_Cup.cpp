#include<bits/stdc++.h>
#define ll long long
using namespace std;

void f (int l, int r, int lv, int &mx, int &a, int &b) {
  if (l == r)
    return;
  if (a >= l && b <= r)
    mx = max (mx, lv);
  int m = l + ( (r - l) >> 1);
  f (l, m, lv + 1, mx, a, b);
  f (m + 1, r, lv + 1, mx, a, b);
}

void Solve() {
  int n, a, b;
  cin >> n >> a >> b;
  if (a > b) swap (a, b);
  int c = 31 - __builtin_clz (n);
  int mx = INT_MIN;
  f (1, n, 1, mx, a, b);
  if (mx == 1) {
    cout << "Final!";
  } else {
    cout << c - mx + 1;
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
