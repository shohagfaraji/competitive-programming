#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f(int x, int y){
  return ((x & 1) == (y & 1));
}

void Solve() {
  int n, a, b;
  cin >> n >> a >> b;
  if(b >= a && f(n, b)){
    cout << "YES";
    return;
  }
  if(f(n, a) && f(n, b) && f(a, b)){
    cout << "YES";
  } else {
    cout << "NO";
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
