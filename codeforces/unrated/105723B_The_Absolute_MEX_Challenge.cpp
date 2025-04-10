#include<bits/stdc++.h>
using namespace std;

int mex (set<int>&s) {
  int c = 0;
  for (auto &i : s) {
    if (i > c)
      return c;
    c++;
  }
  return c;
}

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  a[n - 1] = n;
  for (int i = 1 ; i < n ; i++) {
    if (n - i - 2 <= a[i + 1]) break;
    a[n - i - 1] = i;
    a[i] = n - i;
  }
  a[0] = n >> 1;
  if (n & 1) {
    a[n >> 1] = (n + 1) >> 1;
    swap (a[0], a[n >> 1]);
  }
  set<int> s;
  for (int i = 1 ; i <= n ; i++)
    s.insert (abs (a[i - 1] - i) );
  int mexV = mex (s);
  if (mexV >= n - 1) {
    for (int &i : a)
      cout << i << ' ';
  } else {
    cout << -1;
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
