#include<bits/stdc++.h>
#define ll long long
using namespace std;

class node {
public:
  int id;
  ll x, w;
};

bool sort_by_w (node a, node b) {
  if (a.w == b.w) return a.x < b.x;
  return a.w < b.w;
}

bool sort_by_x (node a, node b) {
  return a.x < b.x;
}

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<node> a (m);
  for (int i = 0 ; i < m ; i++) {
    a[i].id = i + 1;
    cin >> a[i].x >> a[i].w;
  }
  sort (a.begin(), a.end(), sort_by_w);
  ll s = 0, nn = (n << 1);
  vector<node> ans (nn);
  for (int i = 0 ; i < nn ; i++) {
    ans[i] = a[i];
    s += a[i].w;
  }
  sort (ans.begin(), ans.end(), sort_by_x);
  cout << s << '\n';
  for (int i = 0, j = nn - 1 ; i < j ; i++, j--) {
    cout << ans[i].id << ' ' << ans[j].id << '\n';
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
