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
  for(int i=0;i<size-2;i++){
    //Skip duplicate first elements
     if(i >0 && arr[i]==arr[i-1]) continue;
    
     int remain= target-arr[i];
     int j=i+1;
     int k=size-1;
     while(j<k){
      int sum= arr[j]+arr[k];
      if(sum==remain){
        triplet.push_back({arr[i],arr[j],arr[k]});
        j++;
        k--;
        //Skips duplicate second elements and third elements
        while( j<k && arr[j]==arr[j-1])j++;
        while( j<k && arr[k] == arr[k+1] )k--;
      }else if(sum>remain){
        k--;
      }else{
        j++;
      }
     }
  
  
  }
return triplet;
}


int main(){
  vector<int> arr={1,2,5,8,0,4};
  int target=7;
  vector<vector<int>> result = tripletSum(arr,target);
  
  for(int i=0;i <result.size();i++){
    for(int j=0;j <result[i].size();j++){
      cout << result[i][j] << " ";
    }
    cout <<endl;
  }
}