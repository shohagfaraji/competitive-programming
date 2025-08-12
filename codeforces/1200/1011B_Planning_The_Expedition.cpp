#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f (int k, int n, const vector<int> &v, int sz) {
  if (!k) return true;
  int cnt = 0;
  for (int i = 0; i < sz; ++i) {
    cnt += v[i] / k;
  }
  return cnt >= n;
}

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (m);
  vector<int> b (101, 0);
  for (int i = 0 ; i < m ; i++) {
    cin >> a[i];
    b[a[i]]++;
  }
  vector<int> v;
  for (int i = 1 ; i <= 100 ; i++) {
    if (b[i]) v.emplace_back (b[i]);
  }
  int sz = v.size();
  int l = 0, r = 1e6;
  while (l <= r) {
    int mid = (l + r) >> 1;
    if (f (mid, n, v, sz) ) {
      l = mid + 1;
    } else {
      r = mid - 1;
    }
  }
  cout << r;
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
