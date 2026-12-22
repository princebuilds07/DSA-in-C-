#include<bits/stdc++.h>
using namespace std;

void merge(vector<int>& arr1,vector<int>& arr2,vector<int>& result){
  int i=0,j=0;
  int k=0;
  int m=arr1.size();
  int n=arr2.size();
  while(i<m && j<n){
    if(arr1[i]<=arr2[j]){
      result[k++]=arr1[i++];
    }else{
      result[k++]=arr2[j++];
    }
  }
  while(i<m){
    result[k++]= arr1[i++];
  }
  while(j<n){
  result[k++]=arr2[j++];
}
}


int main(){
  vector<int> arr1={1,2,3,4,5,8};
  vector<int> arr2={2,4,6,10};
  vector<int> result(arr1.size()+arr2.size());
  
  merge(arr1,arr2,result);
  for(int i: result){
    cout << i <<" ";
  }
}