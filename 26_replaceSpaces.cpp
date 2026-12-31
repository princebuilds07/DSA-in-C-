#include<bits/stdc++.h>
using namespace std;

void replaceSpaces(string &s){
  int n = s.length();
  for(int i=0; i<n;i++){
    if(s[i]==' '){
      int e=s.length()-1;
      while(e >= i+1){
        s[e+1]=s[e];
        e--;
      }
      s[i]='@';
      s[i+1]='4';
      s[i+2]='0';
    }
  }
}
int main(){
  string s;
  cin>>s;
  replaceSpaces(s);
  cout <<endl<<s;

}
