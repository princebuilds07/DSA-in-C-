#include<iostream>
using namespace std;

void decToBinary(int n){
  int remainder[1000]={0};
  // //Count no. of digits
  // int digit=0,decimal=n,i=0;
  // while(n>0){
  //  digit++;
  //  n/=10;
  int decimal=n,i=0;
  while(decimal!=0){
    remainder[i++]= decimal%2;
    decimal/=2;
    
  }
  cout<<" Binary number is: ";
  for(int j=i-1;j>=0;j--){
    cout<<remainder[j];
  }
}

int main(){
   int n;
  cout<<"Enter the decimal number: ";
  cin >> n;
  decToBinary(n);

  return 0;
}