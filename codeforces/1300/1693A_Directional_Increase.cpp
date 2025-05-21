#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n, 0);
  bool f = true, z = false;
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    if (i) a[i] += a[i - 1];
    if (a[i] < 0) f = false;
    if (!a[i]) z |= true;
    else if (z) f = false;
  }
  if (f && !a[n - 1]) {
    cout << "YES";
  } else {
    cout << "NO";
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
