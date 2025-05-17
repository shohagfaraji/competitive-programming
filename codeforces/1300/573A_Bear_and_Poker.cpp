#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (auto &i : a) {
    cin >> i;
    while ( (i & 1) == 0) i >>= 1;
    while (i % 3 == 0) i /= 3;
  }
  sort (a.begin(), a.end() );
  cout << (a[0] == a[n - 1] ? "YES" : "NO");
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
