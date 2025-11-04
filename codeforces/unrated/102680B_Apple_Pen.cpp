#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  string s, t, u, v, w;
  while(n--){
    cin >> s >> t >> u >> v;
    cin >> s >> t >> u >> w;
    cout << "Uh! " << w << "-" << v << "!" << '\n';
  }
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
