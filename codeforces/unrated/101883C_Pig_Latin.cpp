#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k = 0;
  cin >> n;
  cin.ignore();
  string s = "", t = "", c = "ay";
  while (n--) {
    k = 0;
    getline (cin, s);
    s = s + " ";
    for (int i = 0 ; i < s.size() ; i++) {
      if (s[i] == ' ') {
        t = t + t[0] + c;
        transform (t.begin(), t.end(), t.begin(), ::tolower);
        t.erase (t.begin() );
        if (k == 0) {
          t[0] = toupper (t[0]);
          k++;
        }
        cout << t << ' ';
        t = "";
      } else {
        t = t + s[i];
      }
    }
    cout << '\n';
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
