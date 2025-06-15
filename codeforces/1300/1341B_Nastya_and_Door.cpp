#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  int c = 0, t = -1, l;
  vector<int> b (n + 1);
  for (int i = 1 ; i + 1 < n ; i++) {
    c += (a[i - 1] < a[i] && a[i] > a[i + 1]);
    b[i] = c;
  }
  b[n] = c;
  int m = n - k + 1;
  for (int i = 0 ; i < m ; i++) {
    int x = i + k - 1;
    int s = b[x - 1] - b[i];
    if (s > t) {
      l = i;
      t = s;
    }
  }
  cout << ++t << ' ' << ++l;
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
