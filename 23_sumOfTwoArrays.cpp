#include<bits/stdc++.h>
using namespace std;

void reverseArray(vector<int>& arr){
  int s=0;
  int e= arr.size() -1;
  while(s<=e){
    swap(arr[s],arr[e]);
    s++;
    e--;
  }
 }

 vector<int> findArraySum(vector<int>&a,int n,vector<int> &b,int m){
   vector<int> ans;
   int i= n-1;
   int j= m-1;
   int carry=0;
   while( i>=0 && j>=0 ) {
    int sum = a[i] + b[j] + carry;
    carry = sum/10;    // Saves ten's place digit as carry
    sum = sum % 10;    // Stores digit
    ans.push_back(sum);
    i--;
    j--;
   }
   while(i >= 0){
    int sum = a[i] + carry;
    carry = sum/10;
    sum = sum % 10;
    ans.push_back(sum);
    i--;
   }
   while(j >= 0){
    int sum = b[j] + carry;
    carry = sum/10;
    sum = sum % 10;
    ans.push_back(sum);
    j--;
   }
   if( carry != 0){
     ans.push_back(carry);
   }
   reverseArray(ans);
  
   return ans;
  
  }

  int main(){
    vector<int> a ={1,5,7,4,0};
    int n =5 ;
    vector<int> b= {9,5,4,1,4};
    int m= 5 ;
    vector<int> ans = findArraySum(a,n,b,m);
    for(int i : ans){
      cout << i <<" ";
    }

  }