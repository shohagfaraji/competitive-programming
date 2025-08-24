#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n;
  m = n;
  set<int> s;
  while(n--){
    int a;
    cin >> a;
    s.insert(a);
  }
  cout << (s.size() < m ? "YES" : "NO");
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
