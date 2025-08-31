#include<bits/stdc++.h>
#define ll long long
using namespace std;

int f (string cur) {
  vector<int> idx = {0, 1, 3, 4, 6, 7};
  bool ck = true;
  for (int i = 1 ; i < 6 ; i++) {
    if (cur[idx[i]] != cur[idx[i - 1]]) {
      ck = false;
      break;
    }
  }
  if (ck) return 0;
  ck = true;
  for (int i = 1 ; i < 6 ; i++) {
    if (cur[idx[i]] - '0' >= cur[idx[i - 1]] - '0') {
      ck = false;
      break;
    }
  }
  if (ck) return 1;
  return 2;
}

void Solve() {
  int n;
  cin >> n;
  vector<string> name (n);
  vector<vector<int>> con (n, vector<int> (3, 0) );
  vector<int> mx (3, 0);
  for (int j = 0 ; j < n ; j++) {
    int s;
    cin >> s >> name[j];
    for (int i = 0 ; i < s ; i++) {
      string cur;
      cin >> cur;
      con[j][f (cur)]++;
    }
    for (int i = 0 ; i < 3 ; i++) {
      mx[i] = max (mx[i], con[j][i]);
    }
  }
  vector<vector<string>> sol (3);
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < 3 ; j++) {
      if (con[i][j] == mx[j]) {
        sol[j].push_back (name[i]);
      }
    }
  }
  cout << "If you want to call a taxi, you should call: ";
  for (int i = 0 ; i < sol[0].size() ; i++) {
    if (i) cout << ", ";
    cout << sol[0][i];
  }
  cout << ".\n";
  cout << "If you want to order a pizza, you should call: ";
  for (int i = 0 ; i < sol[1].size() ; i++) {
    if (i) cout << ", ";
    cout << sol[1][i];
  }
  cout << ".\n";
  cout << "If you want to go to a cafe with a wonderful girl, you should call: ";
  for (int i = 0 ; i < sol[2].size() ; i++) {
    if (i) cout << ", ";
    cout << sol[2][i];
  }
  cout << '.';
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
