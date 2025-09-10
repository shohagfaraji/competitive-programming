#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &e : a) cin >> e;
  ll sum = 0, ans = 0;
  for (int i = 0 ; i < k ; i++)
    sum += a[i];
  ans += sum;
  for (int i = k ; i < n ; i++) {
    sum = sum - a[i - k] + a[i];
    ans += sum;
  }
  cout << fixed << setprecision (10);
  cout << ans * 1.0 / (n - k + 1);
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
