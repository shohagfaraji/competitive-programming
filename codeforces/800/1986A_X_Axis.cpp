#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  vector<int> a (3);
  for(int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  int res = 0;
  res += a[1] - a[0];
  res += a[2] - a[1];
  cout << res;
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
