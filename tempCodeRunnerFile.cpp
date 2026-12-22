#include<bits/stdc++.h>
using namespace std;

// vector<vector<int>> tripletSum(vector<int>&arr,int target){
//   vector<vector<int>>triplet;
//   int size= arr.size();

//   for(int i=0;i<size;i++){
//     for(int j=i+1;j<size;j++){
//       for(int k=j+1;k<size;k++){
//         if(arr[i]+arr[j]+arr[k]==target){
//           vector<int> temp;
//           temp.push_back(i);
//           temp.push_back(j);
//           temp.push_back(k);
//           triplet.push_back(temp);
//         }
//       }
//     }
//   }
//   if(triplet.empty()){
//     cout<<"No such list exist : -1";
//   }
//   return triplet;
// }

vector<vector<int>> tripletSum(vector<int>&arr,int target){
  vector<vector<int>> triplet;
  sort(arr.begin(),arr.end());
  int size=arr.size();