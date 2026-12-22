#include<bits/stdc++.h>
using namespace std;

bool isPossible(vector<int>&arr,int n,int m,int mid){
  int studentCount=1;// Denotes student count
  int pageSum=0;   //Denotes total pages allocated to i th student
  
  for(int i=0; i<=n;i++){
    if(pageSum + arr[i] <= mid){
      pageSum += arr[i];
    }
    else{
      studentCount++;
      if(studentCount > m ||  arr[i] > mid){
        return false;
      }
      pageSum = arr[i];
    }
  }
  return true;
}

int allocateBooks(vector<int> &arr,int n,int m){
  int size=arr.size();
  int sum=0;
  for(int i=0;i<size;i++){
    sum+=arr[i];
  }
  int s=0,e=sum;
  int ans=-1;

  while(s<=e){
    int mid= s+(e-s)/2;
    if(isPossible(arr,n,m,mid)){
      ans=mid;
      e=mid-1;
    }else{
      s=mid+1;
    }
  }
  return ans;
}

int main(){
  int m;
  cout<<"Enter the no. of Students: ";
  cin>>m;
  vector<int> arr={10,20,30,40,50,60};
  int n=arr.size();
  cout<<"The maximum no. of pages assigned to a student are: "<<allocateBooks(arr,n,m);

}