#include<iostream>
using namespace std;

int fibonacciElement(int n){
  int first=0,second=1;
  int third=0;
  if(n==1){
    return first;
  };
  if(n==2){
    return second;
  }
  while(n>2){
    third=first+second;
    first=second;
    second=third;
    n--;
  }
return third;
}

int main(){
  int a;
  cin>>a;

  cout<<"The "<<a<<" element of series is: "<<fibonacciElement(a)<<endl;

  return 0;
}