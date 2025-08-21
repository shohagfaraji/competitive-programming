#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &e : a)
    cin >> e;
  vector<int> v;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] > a[(i + 1) % n])
      v.emplace_back (i);
  }
  if (v.size() >= 2) {
    cout << -1;
  } else if (v.size() == 0) {
    cout << 0;
  } else {
    cout << n - 1 - v[0];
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
