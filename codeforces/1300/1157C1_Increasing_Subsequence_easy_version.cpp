#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> v (n);
  for (int &e : v) cin >> e;
  int i = 0, j = n - 1, x = 0;
  string ans;
  while (i <= j) {
    if (v[i] > x && v[j] > x) {
      if (v[i] <= v[j]) {
        ans += 'L';
        x = v[i];
        i++;
      } else {
        ans += 'R';
        x = v[j];
        j--;
      }
    } else if (v[i] > x) {
      ans += 'L';
      x = v[i];
      i++;
    } else if (v[j] > x) {
      ans += 'R';
      x = v[j];
      j--;
    } else break;
  }
  cout << ans.size() << '\n' << ans;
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
