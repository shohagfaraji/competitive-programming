#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n), b(n);
  for (int &i : a) cin >> i;
  iota(b.begin(), b.end(), 1);
  for (int i = 0 ; i < n ; i++) {
    b[i] = n - a[i] + 1;
  }
  for(int &e : b)
    cout << e << ' ';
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
