#include<bits/stdc++.h>
using namespace std;

int r, c;
int dx[] = {0, 0, -1, +1};
int dy[] = {+1, -1, 0, 0};

bool valid(int i, int j, int dx, int dy){
  return (i + dx >= 0 && i + dx < r) && (j + dy >= 0 && j + dy < c);
}

void addDog(string s[], int r, int c){
  bool ck = true;
  for(int i = 0 ; i < r ; i++){
    for(int j = 0 ; j < c ; j++){
      if(s[i][j] == 'W'){
        for(int k = 0 ; k < 4 ; k++){
          if(valid(i, j, dx[k], dy[k])){
            if(s[i + dx[k]][j + dy[k]] == '.'){
              s[i + dx[k]][j + dy[k]] = 'D';
            }
            else if(s[i + dx[k]][j + dy[k]] == 'S'){
              ck = false; break;
            }
          }
        }
      }
      if(!ck) break;
    }
    if(!ck) break;
  }
  if(ck){
    cout << "Yes" << '\n';
      for(int i = 0 ; i < r ; i++){
        cout << s[i] << '\n';
      }
  } else cout << "No" << '\n';
}

void Solve(){
  cin >> r >> c;
  string s[r];
  for(int i = 0 ; i < r ; i++){
    cin >> s[i];
  }
  addDog(s, r, c);
}

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(0);

  int ts = 1;
  while(ts--){
    Solve();
  }

  return 0;
}
