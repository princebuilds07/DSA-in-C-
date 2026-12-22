//We have to find the duplicate value in the given array where numbers from 1 to n-1  are present and exactly one number is repeated,return that number,
#include<bits/stdc++.h>
using namespace std;

int duplicate(vector<int> &arr){
  int ans=0;

  //XOR-ing all array elements
  for(int i= 0;i<arr.size();i++){
    ans = ans^arr[i];
  }
  //XOR [1, n-1]
  for(int i=1; i<arr.size();i++){
    ans =ans^i;
  }
  return ans;
}
 //BRUTE FORCE Approach
int duplicate_brute(vector<int> &arr){
  int ans=0;
  unordered_map<int,int> count;
  int size=arr.size();
  for(int i=0;i<size;i++){
    count[arr[i]]++;
  }
  for(auto it:count){
    if(it.second==2){
      ans=it.first;
    }
  }
  return ans;
}


int main(){
  vector<int> arr={5,1,2,3,4,2};
  
  cout<<"Duplicate value is:"<< duplicate(arr);

  return 0;
}
