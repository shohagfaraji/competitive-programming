#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  int k = 0;
  for (int &i : a) {
    cin >> i;
    k += (i < 1);
  }
  int ans = n, p = 0;
  for (int i = 0 ; i + 1 < n ; i++) {
    p += (a[i] >= 0);
    k -= (a[i] <= 0);
    ans = min (ans, p + k);
  }
  cout << ans;
}

int main() {
  freopen ("input.txt", "r", stdin);
  freopen ("output.txt", "w", stdout);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
