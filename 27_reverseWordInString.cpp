#include<bits/stdc++.h>
using namespace std;

void reverseWords( string &s){
  int n= s.length();
  int count= -1;

  for(int i=0; i<n; i++){
    count++;
    if(s[i] ==' '){
      int st= i-count ;
      int e = i-1;
      while(st < e){
        swap(s[st++] , s[e--]);
      }
      count = -1;
    }
  }
  // Reverse the last word
    int st = (n-1) -count;
    int e = n - 1;

    while(st < e){
        swap(s[st++], s[e--]);
    }
}

int main(){
  string s;
  cout<<" Enter string of Words(each separated by" "): ";
  getline(cin, s);

  reverseWords(s);
  
  cout <<" Output string is :"<< s <<endl;

}