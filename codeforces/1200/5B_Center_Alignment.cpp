#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  vector<string> a;
  while (getline (cin, s) )
    a.push_back (s);
  int mxL = 0;
  for (int i = 0; i < a.size(); i++) {
    mxL = max (mxL, (int) a[i].size() );
  }
  for (int i = 0 ; i < mxL + 2 ; i++) {
    cout << "*";
  }
  cout << '\n';
  int c = 0;
  for (int i = 0 ; i < a.size() ; i++) {
    cout << '*';
    int r = mxL - a[i].size();
    int ls = r >> 1, rs = r >> 1;
    if (r & 1) {
      c++;
      if (c & 1) rs++;
      else ls++;
    }
    for (int j = 0 ; j < ls ; j++)
      cout << ' ';
    cout << a[i];
    for (int j = 0 ; j < rs ; j++)
      cout << ' ';
    cout << "*\n";
  }
  for (int i = 0 ; i < mxL + 2 ; i++) {
    cout << "*";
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
