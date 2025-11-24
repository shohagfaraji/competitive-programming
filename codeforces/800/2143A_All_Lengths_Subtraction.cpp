#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1);
  for (int i = 1; i <= n; i++) {
    int x;
    cin >> x;
    a[x] = i;
  }
  int l = a[n], r = a[n];
  for (int i = n - 1; i >= 1; i--) {
    int nl = min (l, a[i]);
    int nr = max (r, a[i]);
    if (l - nl > 1 || nr - r > 1) {
      cout << "NO";
      return;
    }
    l = nl;
    r = nr;
  }
  cout << "YES";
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
