#include<iostream>
using namespace std;

int countSetBits(int n){
  int count=0;
  while(n>0){
    if(n&1){
      count++;
    };
    n = n >> 1;
  }
  return count;
}

int main(){
  cout<<"Enter two numbers:";
  int a,b;
  cin>>a>>b;

  cout<<"Total no. of set bits of "<<a<<" is:"<<countSetBits(a)<<endl;
  cout<<"Total no. of set bits of "<<b<<" is:"<<countSetBits(b)<<endl;
  return 0;
}