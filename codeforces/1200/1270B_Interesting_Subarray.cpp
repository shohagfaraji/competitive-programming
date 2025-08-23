#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for(int &i : a) cin >> i;
  for (int i = 0 ; i < n - 1 ; i++) {
    if ( abs (a[i + 1] - a[i]) > 1 ) {
      cout << "YES\n";
      cout << ++i << ' ' << ++i;
      return;
    }
  }
  cout << "NO";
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
