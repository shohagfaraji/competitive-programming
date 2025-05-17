#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  int o = 0;
  for (int &i : a) {
    cin >> i;
    o += (i == 1);
  }
  if (o < (n >> 1) || o > (n - 1) ) {
    cout << "YES";
    return;
  }
  for (int i = 0 ; i < n ; i++) {
    if (a[i - 1] == a[i] && !a[i]) {
      cout << "YES";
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
