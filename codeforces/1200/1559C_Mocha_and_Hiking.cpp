#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  if (a[0]) {
    cout << n + 1 << ' ';
    for (int i = 1 ; i <= n ; i++)
      cout << i << ' ';
    return;
  }
  for (int i = 1 ; i <= n ; i++) {
    if (!a[i - 1] && a[i]) {
      for (int j = 1 ; j <= i ; j++)
        cout << j << ' ';
      cout << n + 1 << ' ';
      for (int j = i + 1 ; j <= n ; j++)
        cout << j << ' ';
      return;
    }
  }
  for (int i = 0 ; i <= n ; i++)
    cout << (i + 1) << ' ';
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
