#include<bits/stdc++.h>
using namespace std;

void Solve() {
  vector<int> has (3), needs (3);
  for(int &i : has) cin >> i;
  for(int &i : needs) cin >> i;
  int x = 0;
  for (int i = 0 ; i < 3 ; i++) {
    if (has[i] > needs[i]) {
      x += (has[i] - needs[i]) >> 1;
    }
  }
  for (int i = 0 ; i < 3 ; i++) {
    if (needs[i] > has[i]) {
      x -= (needs[i] - has[i]);
    }
  }
  if (x < 0) {
    cout << "No";
  } else {
    cout << "Yes";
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
