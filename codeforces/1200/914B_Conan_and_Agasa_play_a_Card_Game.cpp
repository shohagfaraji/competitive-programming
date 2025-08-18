#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  unordered_map<int, int> mp;
  while (n--) {
    int x;
    cin >> x;
    mp[x]++;
  }
  for (auto &i : mp) {
    if (i.second & 1) {
      cout << "Conan";
      return;
    }
  }
  cout << "Agasa";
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
