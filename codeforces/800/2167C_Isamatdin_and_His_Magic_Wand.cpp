#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  ll od = 0;
  for (ll &i : a) {
    cin >> i;
    od += (i & 1);
  }
  if(od > 0 && od < n){
    sort(a.begin(), a.end());
  }
  for(ll &i : a) cout << i << ' ';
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
