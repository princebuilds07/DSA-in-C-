#include<bits/stdc++.h>
using namespace std;

void sortOne(vector<int>&arr){
  int size=arr.size();
  int i=0,j=size-1;
  while(i<j){
    while(arr[i]==0) i++;
    while(arr[j]==1) j--;
    if(i<j){
    swap(arr[i],arr[j]);
    i++;
    j--;
   }
 }
 return;
}

int main(){
  vector<int>arr={1,1,0,1,0,1,0,0,1,1,0};
  sortOne(arr);
  for(int i=0;i<arr.size();i++){
    cout <<arr[i] << " ";
  }
}