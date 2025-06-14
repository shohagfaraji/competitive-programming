#include<bits/stdc++.h>
using namespace std;

bool f(char &c){
  return (c == '1' || c == 'i' || c == 'I' || c == 'l');
}

void Solve() {
  string s;
  cin >> s;
  for(char &c : s){
    if(f(c)) continue;
    cout << c;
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
