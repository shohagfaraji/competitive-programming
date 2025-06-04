#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<int> f (12);

void Solve() {
  int n, m;
  cin >> n >> m;
  for (int i = 0 ; i < m ; i++) {
    vector<int> wlh (3);
    cin >> wlh[0] >> wlh[1] >> wlh[2];
    sort (wlh.begin(), wlh.end() );
    if (wlh[0] >= f[n] && wlh[1] >= f[n]) {
      cout << (wlh[2] >= (f[n] + f[n - 1]) );
    } else {
      cout << 0;
    }
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);

  f[1] = 1, f[2] = 2;
  for (int i = 3 ; i < 12 ; i++)
    f[i] = f[i - 1] + f[i - 2];

  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
