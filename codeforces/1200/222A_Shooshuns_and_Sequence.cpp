#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  k--;
  vector<int> a (n, 0);
  for (int &i : a) cin >> i;
  int m = -1;
  for (int i = n - 2; i >= 0; i--) {
    if (a[i] != a[n - 1]) {
      m = i;
      break;
    }
  }
  if (m < k) cout << m + 1;
  else cout << -1;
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
