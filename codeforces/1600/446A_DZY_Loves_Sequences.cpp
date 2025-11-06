#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 2), le (n + 2), ri (n + 2);
  a[n + 1] = INT_MAX;
  for (int i = 1 ; i <= n ; i++)
    cin >> a[i];
  for (int i = 1 ; i <= n ; i++) {
    if (a[i] > a[i - 1]) {
      le[i] = le[i - 1] + 1;
    } else {
      le[i] = 1;
    }
  }
  for (int i = n ; i > 0 ; i--) {
    if (a[i] < a[i + 1]) {
      ri[i] = ri[i + 1] + 1;
    } else {
      ri[i] = 1;
    }
  }
  int ans = -1;
  for (int i = 1 ; i <= n ; i++) {
    if (a[i + 1] - a[i - 1] > 1) {
      ans = max (ans, 1 + le[i - 1] + ri[i + 1]);
    } else {
      ans = max (ans, 1 + max (le[i - 1], ri[i + 1]) );
    }
  }
  cout << ans;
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
