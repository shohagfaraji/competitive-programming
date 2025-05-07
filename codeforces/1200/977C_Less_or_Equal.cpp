#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  if (k == n) {
    cout << a[n - 1];
    return;
  }
  if (k == 0) {
    if (a[0] == 1) {
      cout << -1;
      return;
    }
    cout << a[0] - 1;
    return;
  }
  if (a[k - 1] == a[k]) {
    cout << -1;
    return;
  }
  cout << a[k - 1];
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
