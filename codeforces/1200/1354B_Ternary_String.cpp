#include<bits/stdc++.h>
using namespace std;

class node {
public:
  int l1, l2, l3;
  int r1, r2, r3;

};

int minRange (int x, int a, int b, int c, int d) {
  int mn, mx;
  int range = INT_MAX;
  if (a >= 0 && b >= 0) {
    mn = min ({x, a, b});
    mx = max ({x, a, b});
    range = min (range, mx - mn + 1);
  }
  if (a >= 0 && d >= 0) {
    mn = min ({x, a, d});
    mx = max ({x, a, d});
    range = min (range, mx - mn + 1);
  }
  if (c >= 0 && b >= 0) {
    mn = min ({x, c, b});
    mx = max ({x, c, b});
    range = min (range, mx - mn + 1);
  }
  if (c >= 0 && d >= 0) {
    mn = min ({x, c, d});
    mx = max ({x, c, d});
    range = min (range, mx - mn + 1);
  }
  return range;
}

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  vector<node> a (n);
  int xl1, xl2, xl3, xr1, xr2, xr3;
  xl1 = xl2 = xl3 = xr1 = xr2 = xr3 = -1;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '1') xl1 = i;
    else if (s[i] == '2') xl2 = i;
    else xl3 = i;
    if (s[n - i - 1] == '1') xr1 = n - i - 1;
    else if (s[n - i - 1] == '2') xr2 = n - i - 1;
    else xr3 = n - i - 1;
    a[i].l1 = xl1, a[i].l2 = xl2, a[i].l3 = xl3;
    a[n - i - 1].r1 = xr1, a[n - i - 1].r2 = xr2, a[n - i - 1].r3 = xr3;
  }
  int ans = INT_MAX;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '1') {
      ans = min (ans, minRange (i, a[i].l2, a[i].l3, a[i].r2, a[i].r3) );
    } else if (s[i] == '2') {
      ans = min (ans, minRange (i, a[i].l1, a[i].l3, a[i].r1, a[i].r3) );
    } else {
      ans = min (ans, minRange (i, a[i].l1, a[i].l2, a[i].r1, a[i].r2) );
    }
  }
  if (ans == INT_MAX) ans = 0;
  cout << ans;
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
