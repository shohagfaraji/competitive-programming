#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n), ti (n);
  for (int &i : a) cin >> i;
  for (int i = 0 ; i < n ; i++) {
    int t = a[i] + 1 - (i + 1);
    if (t <= 0) {
      ti[i] = i + 1;
    } else {
      if (t % n == 0) ti[i] = i + 1 + t;
      else ti[i] = i + 1 + ( (t / n) + 1) * n;
    }
  }
  ll mn = LLONG_MAX, ans;
  for (int i = 0 ; i < n ; i++) {
    if (mn > ti[i]) {
      mn = ti[i];
      ans = i + 1;
    }
  }
  cout << ans;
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
