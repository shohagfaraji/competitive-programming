#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  ll sm = 0;
  string ans (n, 'a');
  for (int i = 1 ; i <= n ; i++) {
    sm += i;
    if (sm >= k) {
      sm -= i;
      ans[n - i - 1] = 'b';
      ans[n - k + sm] = 'b';
      cout << ans;
      return;
    }
  }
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
