#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  int ans = 1;
  if (n > m) {
    cout << 0;
    return;
  }
  for (int i = 0 ; i < n ; i++) {
    for (int j = i + 1 ; j < n ; j++) {
      ans = (1ll * ans * abs (a[i] - a[j]) % m) % m;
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

