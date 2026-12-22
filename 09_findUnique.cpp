//Here we have given an array of size n,where n=2m+1. In array m numbers are present twice and one element is present only once. Find out that one number.
#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int> arr={2,3,1,6,3,6,2};// Sample Input
  int size= arr.size();
  int ans=0;

  for(int i=0; i<size; i++){
    ans = ans^arr[i]; // x ^ x =0, x ^ 0 =0
  }
  cout<<"The number appears once is:" <<ans;
  return 0;
}