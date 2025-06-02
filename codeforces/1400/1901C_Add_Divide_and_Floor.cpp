#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  vector<int> b;
  int mn = a[0], mx = a[n - 1];
  while (mn != mx) {
    b.emplace_back (mn & 1);
    mn = (mn + b.back() ) >> 1;
    mx = (mx + b.back() ) >> 1;
  }
  cout << b.size();
  if (b.size() <= n) {
    cout << '\n';
    for (int &i : b)
      cout << i << ' ';
  }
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
