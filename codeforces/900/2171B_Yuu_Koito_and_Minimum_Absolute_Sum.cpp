#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve () {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<bool> b (n);
  for (int i = 0 ; i < n ; i++) {
    if (a[i] == -1) {
      b[i] = true;
      a[i] = 0;
    }
  }
  ll res = 0;
  for (int i = 1 ; i < n ; i++)
    res += a[i] - a[i - 1];
  int x = count (b.begin(), b.end(), false);
  if (res == 0 || x == n) {
    cout << abs (res) << '\n';
    for (int &i : a)
      cout << i << ' ';
    return;
  }
  if (res < 0) {
    if (b.back() ) {
      a.back() += -res;
      cout << 0 << '\n';
      for (int &i : a)
        cout << i << ' ';
      return;
    }
    cout << -res << '\n';
    for (int &i : a)
      cout << i << ' ';
    return;
  } else {
    if (b.front() ) {
      a.front() += res;
      cout << 0 << '\n';
      for (int &i : a)
        cout << i << ' ';
      return;
    }
    cout << res << '\n';
    for (int &i : a)
      cout << i << ' ';
    return;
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
