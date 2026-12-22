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

int main(){

  vector<int> arr={5,4,8,6,1,0,3,4,9,2};
  reverseArray(arr);
  cout<<" Reverse Array is: ";
  for(int i : arr){
    cout<< i<<" ";
  }

}