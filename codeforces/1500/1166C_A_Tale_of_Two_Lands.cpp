#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> p, ng, v;
  ll z = 0;
  for (int i = 0 ; i < n ; i++) {
    int x;
    cin >> x;
    if (x == 0) z++;
    else if (x > 0) p.push_back (x);
    else ng.push_back (x);
    v.push_back (abs (x) );
  }
  sort (v.begin(), v.end() );
  ll ans = (z * (z - 1) ) / 2;
  int hm = -1;
  for (int x : v) {
    hm++;
    int id = lower_bound (v.begin(), v.end(), (x + 1) / 2) - v.begin();
    ans += hm - id;
  }
  cout << ans;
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
