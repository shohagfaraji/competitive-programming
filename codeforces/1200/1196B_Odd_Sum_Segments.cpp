#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<int> ans;
  int s = 0;
  for (int i = 0 ; i < n ; i++) {
    s += a[i];
    if ( (s & 1) && ans.size() < k - 1) {
      ans.emplace_back (i);
      s = 0;
    }
  }
  if (! (s & 1) || ans.size() != k - 1) {
    cout << "NO";
    return;
  }
  ans.emplace_back (n - 1);
  cout << "YES\n";
  for (int &i : ans)
    cout << ++i << ' ';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int q = 1;
  cin >> q;
  while (q--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
