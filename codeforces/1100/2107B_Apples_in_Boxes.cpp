#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  ll s = 0;
  for (auto &i : a) {
    cin >> i;
    s += i;
  }
  sort (a.begin(), a.end() );
  bool ck = false;
  if (a[n - 1] - a[0] - 1 <= k) {
    ck |= (a[n - 2] - a[0] <= k);
  }
  if (!ck) {
    cout << "Jerry";
    return;
  }
  if (s & 1) {
    cout << "Tom";
  } else {
    cout << "Jerry";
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
