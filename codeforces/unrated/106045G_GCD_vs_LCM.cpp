#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 2e5 + 5;
vector<int> p;
vector<bool> vis (N);

void prec() {
  for (int i = 2; i < N; i++) {
    if (!vis[i]) {
      p.push_back (i);
      for (int j = i; j < N; j += i) {
        vis[j] = 1;
      }
    }
  }
}

void Solve () {
  ll n, l;
  cin >> n >> l;
  if (n > 15) {
    cout << -1;
    return;
  }
  ll M = 1;
  for (int i = 0; i < n; i++)
    M *= p[i];
  if (M > l) {
    cout << -1;
    return;
  }
  for (int i = 0 ; i < n ; i++)
    cout << M / p[i] << ' ';
}


int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  prec();
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
