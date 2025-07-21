#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> l (n), r (n);
  int x = 1;
  for (int i = 0 ; i < n ; i++)
    cin >> l[i] >> r[i];
  vector<int> ans (n);
  for (int i = 0 ; i < n ; i++) {
    x = max (x, l[i]);
    if (x <= r[i]) ans[i] = x++;
  }
  for (int &i : ans)
    cout << i << ' ';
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
