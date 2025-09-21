#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1, 0);
  for (int i = 0 ; i < n ; i++) {
    int x;
    cin >> x;
    a[x]++;
  }
  int ans = 0, st = 1;
  sort (a.begin(), a.end() );
  for (int i = 0 ; i <= n ; i++) {
    if (a[i])
      ans = max (ans, a[i] * (n - i + 1) );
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
