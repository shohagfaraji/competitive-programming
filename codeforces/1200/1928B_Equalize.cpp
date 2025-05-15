#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  a.resize (unique (a.begin(), a.end() ) - a.begin() );
  int k = a.size();
  int ans = 0, j = 0;
  for (int i = 0 ; i < k ; i++) {
    while (a[i] - a[j] >= n) j++;
    ans = max (ans, i - j + 1);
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
