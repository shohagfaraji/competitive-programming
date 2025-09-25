#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int z = 0, ng = 0;
  for (int i = 0 ; i < n ; i++) {
    int a; cin >> a;
    if(a == 0) z++;
    else if(a < 0) ng++;
  }
  int ans = 0;
  if(z) ans += z;
  if(ng & 1) ans += 2;
  cout << ans;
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
