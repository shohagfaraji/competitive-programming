#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n % 4 == 2) {
    cout << "Alice";
  } else if ( (n & 1) == 0) {
    cout << "Draw";
  } else {
    cout << "Bob";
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
