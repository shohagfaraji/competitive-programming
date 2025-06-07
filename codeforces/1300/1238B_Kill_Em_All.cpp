#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, r;
  cin >> n >> r;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  int l = a[n - 1], ans = 1;
  for (int i = n - 2 ; i >= 0 ; i--) {
    if (a[i] == a[i + 1]) continue;
    if (a[i] - r * ans <= 0) break;
    ans++;
  }
  cout << ans;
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
