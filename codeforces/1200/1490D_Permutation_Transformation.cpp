#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<int> ans (n);
  function<void (int l, int r, int h) >dfs = [&] (int l, int r, int h)->void{
    if (l > r) return;
    if (l == r) {
      ans[l] = h;
      return;
    }
    int mx = 0, idx = 0;
    for (int i = l ; i <= r ; i++) {
      if (a[i] > mx) {
        mx = a[i];
        idx = i;
      }
    }
    ans[idx] = h;
    dfs (l, idx - 1, h + 1);
    dfs (idx + 1, r, h + 1);
  };
  dfs (0, n - 1, 0);
  for (int i = 0 ; i < n ; i++) {
    cout << ans[i] << ' ';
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
