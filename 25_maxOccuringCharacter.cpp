#include<bits/stdc++.h>
using namespace std;

char getMaxOccCharacter( string &s){
   int arr[26] ={0};

  //Create an array of count of characters
  for(int i=0; i < s.length() ; i++){
    int number = 0;
    //LowerCase
    if(s[i] >='a' && s[i] <='z'){
       number = s[i] -'a';
    }else{
      number = s[i]-'A';
    }
    arr[number]++;
  }

  // Find maximum occurence Character
  int maxi= -1;
  int ans=-1;
  for(int i=0;i<26;i++){
    if(maxi < arr[i]){
      ans= i;
      maxi = arr[i];
    }
  }
  
char finalAns = 'a' + ans;
return finalAns;

}

int main(){
  string s;
  cin>>s;
  cout << getMaxOccCharacter(s);
}