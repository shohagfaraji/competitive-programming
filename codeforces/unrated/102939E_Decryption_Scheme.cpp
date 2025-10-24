#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = 0;
  for(int i = 0 ; i < s.size() ; i++){
    n = n * 10 + (s[i] - '0');
    n %= 4;
  }
  cout << (n == 0 ? 4 : 0);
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
