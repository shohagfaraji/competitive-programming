#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string a;
  cin >> n >> a;
  vector<int> f (9);
  for (int &i : f) cin >> i;
  bool ck = false;
  for (int i = 0 ; i < n ; i++) {
    int x = a[i] - '0';
    if (f[x - 1] < x && ck) break;
    if (f[x - 1] > x) {
      ck = true;
      a[i] = f[x - 1] + '0';
    }
  }
  cout << a;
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
