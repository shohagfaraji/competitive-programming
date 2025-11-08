#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> bit (n + 1, 0);
  auto lowbit = [] (int i) {
    return i & -i;
  };
  auto update = [&] (int i, int v) {
    while (i <= n) {
      bit[i] += v;
      i += lowbit (i);
    }
  };
  auto query = [&] (int i) {
    int ret = 0;
    while (i) {
      ret += bit[i];
      i -= lowbit (i);
    }
    return ret;
  };
  vector<int> a (n + 1);
  for (int i = 1; i <= n; i++) {
    int tmp;
    cin >> tmp;
    a[tmp] = i;
  }
  long long ans = 1LL * n * (n - 1) / 2;
  long long sum = 0;
  for (int i = 0; i < n; i++) {
    int tmp;
    cin >> tmp;
    sum += query (a[tmp] - 1);
    update (a[tmp], 1);
  }
  cout << ans - sum << '\n';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
