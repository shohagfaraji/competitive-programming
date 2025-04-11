#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> p (n);
  for (int &i : p) cin >> i;
  int r = 0;
  for (int i = 0 ; i < n ; i++) {
    int mn1 = min (n - 1, r + 1);
    int mn2 = min (n - 1, i + 1);
    if (p[mn1] <= p[mn2]) r = i;
  }
  vector<int> ans;
  for (int i = r + 1 ; i < n ; i++)
    ans.emplace_back (p[i]);
  ans.emplace_back (p[r]);
  for (int i = r - 1 ; i >= 0 ; i--) {
    if (p[i] > p[0]) {
      ans.emplace_back (p[i]);
    } else {
      for (int j = 0 ; j <= i ; j++) {
        ans.emplace_back (p[j]);
      }
      break;
    }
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
