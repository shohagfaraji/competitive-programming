#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map<int, int> mp;
  for (int i = 0 ; i < n ; i++) {
    int x;
    cin >> x;
    mp[x]++;
  }
  int mex = 0;
  map<int, int> frq;
  for (auto &[k, v] : mp) {
    if (k == mex) {
      frq[v]++;
      mex++;
    }
  }
  vector<int> a (n + 1, 0);
  a[n] = 1;
  for (int i = n - 1 ; i > n - mex ; i--) {
    a[i] = a[i + 1] + 1;
  }
  a[0] = 1;
  for (int i = 1 ; i < n ; i++) {
    if (a[i]) break;
    a[i] = a[i - 1] + frq[i];
  }
  for (int &i : a)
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
