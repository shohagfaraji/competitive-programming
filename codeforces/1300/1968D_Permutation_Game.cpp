#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k, pb, ps;
  cin >> n >> k >> pb >> ps;
  vector<int> p (n + 3);
  for (int i = 1 ; i <= n ; i++)
    cin >> p[i];
  vector<int> a (n + 3);
  for (int i = 1 ; i <= n ; i++)
    cin >> a[i];
  auto GetScore = [&] (int st) {
    vector<int> vis (n + 4);
    int cur = st, tk = k, mv = 0;
    ll ret = 0, sum = 0;
    while (!vis[cur] && tk--) {
      vis[cur] = 1;
      ret = max (ret, sum + 1LL * (k - mv) * a[cur]);
      sum += a[cur];
      mv++;
      cur = p[cur];
    }
    return ret;
  };
  ll s1 = GetScore (pb);
  ll s2 = GetScore (ps);
  if (s1 > s2) {
    cout << "Bodya";
  } else if (s1 < s2) {
    cout << "Sasha";
  } else {
    cout << "Draw";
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
