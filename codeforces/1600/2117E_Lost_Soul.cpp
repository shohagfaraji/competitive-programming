#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n), b (n);
  for (int &i : a) cin >> i;
  for (int &i : b) cin >> i;
  if (a[n - 1] == b[n - 1]) {
    cout << n;
    return;
  }
  vector<bool> f (n + 1);
  for (int i = n - 2 ; i >= 0 ; i--) {
    if (a[i] == b[i] || f[a[i]] || f[b[i]]) {
      cout << i + 1;
      return;
    }
    if (a[i] == a[i + 1] || b[i] == b[i + 1]) {
      cout << i + 1;
      return;
    }
    f[a[i + 1]] = f[b[i + 1]] = true;
  }
  cout << 0;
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
