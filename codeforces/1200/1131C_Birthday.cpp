#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  cout << a[n - 1] << ' ';
  int i;
  for (i = n - 2 ; i >= 0 ; i -= 2)
    cout << a[i] << ' ';
  i = (i == -2);
  for (; i < n - 1 ; i += 2)
    cout << a[i] << ' ';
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
