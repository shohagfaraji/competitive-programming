#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<int> ans;
  ans.emplace_back (0);
  for (int i = 1 ; i < n ; i++) {
    int x = a[i - 1];
    int y = a[i];
    int xorV = 0;
    for (int i = 30 ; i >= 0 ; i--) {
      if (x & (1 << i) ) {
        if (! (y & (1 << i) ) ) {
          xorV |= (1 << i);
        }
      }
    }
    a[i] ^= xorV;
    ans.emplace_back (xorV);
  }
  for (int &i : ans) cout << i << ' ';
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

