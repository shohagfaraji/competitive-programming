#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int mn = INT_MAX;
  for (int i = 0; i < n; i++) {
    int x; cin >> x;
    mn = min (mn, abs (x) );
  }
  cout << mn;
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
