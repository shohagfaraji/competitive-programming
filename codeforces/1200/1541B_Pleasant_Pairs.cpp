#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<pair<int, int>> a (n);
  int i = 0;
  while (i < n) {
    cin >> a[i].ff;
    a[i].ss = i + 1;
    i++;
  }
  sort (a.begin(), a.end() );
  int ans = 0;
  for (int i = 0 ; i < n ; i++) {
    for (int j = i + 1 ; j < n ; j++) {
      if (1ll * a[i].ff * a[j].ff > (n << 1) ) break;
      ans += (1ll * a[i].ff * a[j].ff == a[i].ss + a[j].ss);
    }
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
