#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int k, n, x;
  cin >> k >> n;
  vector<int> a(1e5 + 5), b(n + 5);
  for (int i = 0 ; i < n ; i++) {
    cin >> x;
    a[x]++;
    b[a[x]]++;
    cout << (b[a[x]] == k);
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
