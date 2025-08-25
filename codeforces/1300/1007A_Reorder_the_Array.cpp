#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &e : a) {
    cin >> e;
  }
  sort (a.begin(), a.end() );
  int ans = 0, j = 0;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] > a[j]) {
      ans++;
      j++;
    }
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << endl;
  }
  return 0;
}
