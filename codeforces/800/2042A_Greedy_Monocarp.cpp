#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (auto &i : a) cin >> i;
  sort (a.rbegin(), a.rend() );
  int kk = 0;
  for (auto i : a) {
    if (kk + i <= k) kk += i;
    else break;
  }
  cout << k - kk;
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
