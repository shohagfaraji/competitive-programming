#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  int sum = 0;
  for (int &i : a) {
    cin >> i;
    sum += i;
  }
  vector<int> v;
  int vv = 0;
  for (int i = 0 ; i < n ; i++) {
    if (i == 0 || a[0] >= 2 * a[i]) {
      v.push_back (i);
      vv += a[i];
    }
  }
  if (vv * 2 <= sum) {
    cout << 0;
    return;
  }
  cout << v.size() << '\n';
  for (int &x : v)
    cout << x + 1 << ' ';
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
