#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> k >> n;
  vector<int> a (n);
  for(int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  int ans = 0;
  for (int i = 0; i < n - 1; i++) {
    ans += 2 * a[i] - 1;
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
