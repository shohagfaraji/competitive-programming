#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, mx = -1;
  ll k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &i : a) {
    cin >> i;
    mx = max (mx, i);
  }
  if (k >= n) {
    cout << mx;
    return;
  }
  for (int i = 0 ; i < n ; i++) {
    bool ck = false;
    for (int j = i + 1 ; j <= (i ? k + i - 1 : k + i) ; j++) {
      if (j < n && a[j] > a[i]) {
        i = j - 1;
        ck = true;
        break;
      }
    }
    if (!ck) {
      cout << a[i];
      return;
    }
  }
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
