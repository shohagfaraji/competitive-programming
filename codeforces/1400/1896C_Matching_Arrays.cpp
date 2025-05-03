#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x;
  cin >> n >> x;
  vector<int> a (n), b (n);
  for (int &i : a) cin >> i;
  for (int &i : b) cin >> i;
  vector<int> c (n), ans (n);
  iota (c.begin(), c.end(), 0);
  sort (c.begin(), c.end(), [&] (int l, int r) {
    return a[l] < a[r];
  });
  sort (b.begin(), b.end() );
  for (int i = 0 ; i < x ; i++)
    ans[c[n - x + i]] = b[i];
  for (int i = x ; i < n ; i++)
    ans[c[i - x]] = b[i];
  for (int i = 0 ; i < n ; i++)
    x -= (a[i] > ans[i]);
  if (x == 0) {
    cout << "YES" << '\n';
    for (int &i : ans)
      cout << i << ' ';
  } else {
    cout << "NO";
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
