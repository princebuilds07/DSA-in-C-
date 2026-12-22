#include<iostream>
#include<math.h>
using namespace std;
//Other method : reverse = (digit*10(i=0 to n))+reverse
//In binary, first bit is 1 -> negative number and 0->positive number
int main(){
  int n;
  cout<<"Enter the decimal number: ";
  cin>>n;
  long ans=0;
  int i=0;
  while(n!=0){

    int bit= n&1;
    ans= bit*pow(10,i) +ans;
    n = n>>1;
    i++;
  }

  cout <<"Answer is " <<ans<<endl;


  // Negative number
  int m;
  cout<<"Enter Negative number: "
  cin>>m;
  int bin=0;
  while(m!=0){
    int digit= m&1;
    bin= (digit*pow(10,i)) + bin;
    i++;
    m =m>>1;
  }
  //2's compliment of number
  int arr[50];
  int i=0;
  while(bin--){
    int digit= bin%10;
    arr[i]= (digit==1) ? 0: 1;
  }
  for(int i=0;i<arr.size();i++){
    int size
  }


}