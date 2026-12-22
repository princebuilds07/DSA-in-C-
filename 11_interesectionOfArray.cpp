//Given the array  int array of size m and n respectively,sorted in ascending order. We have to find the common elements(intersection) and then store them in vector array and return it.

#include<iostream>
#include<vector>
#include<climits> //For INT_MIN
using namespace std;

vector<int> findArrayIntersection(vector<int>&arr1,vector<int> &arr2){
  int n= arr1.size();
  int m= arr2.size();
  vector<int> intersection;
  // Two Pointer approach
  int i=0,j=0;

  while( i<n && j<m){
     if(arr1[i] ==arr2[j]){
       intersection.push_back(arr1[i]);
       i++;
       j++;
     }else if(arr1[i]<arr2[j]){
       i++;
     }else{
       j++;
     }
   } 
  return intersection; 
}
  


int main(){
  vector<int> arr1 ={ 1,2,3,4,5,6vv};
  vector<int> arr2 ={ 2,3,5,6,6};
  vector<int> ans=findArrayIntersection(arr1,arr2);
  for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
  }
  return 0;
}