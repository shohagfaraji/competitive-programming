#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  int l = 1, r = n;
  vector<int> a (n);
  for (int i = 0 ; i < k ; i++) {
    if (i & 1) {
      for (int j = i ; j < n ; j += k)
        a[j] = r--;
    } else {
      for (int j = i ; j < n ; j += k)
        a[j] = l++;
    }
  }
  for (int &i : a) {
    cout << i << ' ';
  }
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
