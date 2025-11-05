#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (10002, 0);
  for (int i = 1 ; i <= n ; i++) {
    int x; cin >> x;
    a[x]++;
  }
  int ans = 0;
  for (int i = 1 ; i < 10002 ; i++) {
    ans = max (ans, a[i - 1] + a[i]);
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
