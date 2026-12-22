#include<iostream>
#include <vector>
using namespace std;

void swapAlternate(vector<int>& arr,int n){
    for(int i=0;i<n-1;i=i+2){
       int temp=arr[i];
       arr[i]=arr[i+1];
       arr[i+1]=temp;
    }
  }

void printArray(vector<int>& arr,int n){
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }
}

int main(){
  int n;
  cout<<"Enter the size of the array:";
  cin >>n;
  vector<int> arr(n);
  cout<<"Enter the elements of array: ";
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  swapAlternate(arr,n);
  printArray(arr,n);



  return 0;
}