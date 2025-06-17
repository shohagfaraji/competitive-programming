#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, s;
  cin >> n >> s;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  int ans;
  if (s < a[0]) {
    ans = a[n - 1] - s;
  } else if (s > a[n - 1]) {
    ans = s - a[0];
  } else {
    ans = a[n - 1] - a[0];
    int l = s - a[0], r = a[n - 1] - s;
    if (l < r) {
      ans += l;
    } else {
      ans += r;
    }
  }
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
