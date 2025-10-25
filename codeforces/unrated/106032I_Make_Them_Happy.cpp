#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mx = 1e6+6;
vector<int> mod(mx);

void Solve() {
  int n, x;
  cin >> n >> x;
  ll ans = 0;
  vector<int> a(n);
  for(int &i : a) cin >> i;
  for(int i = 0 ; i < n ; i++){
    int y = a[i];
    int nd = x - y % x;
    ll val = nd * 1ll * (y % x);
    if(val % x == 0){
      nd %= x;
      ans += mod[nd];
    }
    mod[y % x]++;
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
