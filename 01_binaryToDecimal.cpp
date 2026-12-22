#include<iostream>
#include<math.h>
using namespace std;

int main(){
  int n;
  cout<<"Enter Binary Number:";
  cin>>n;
  int dec=0;
  int i=0;
  while(n != 0){
    int digit=n%10;
    if(digit==1){
      dec = dec+pow(2,i);
    }
    i++;
    n/=10;
  }
  cout<<"Decimal Number is: "<<dec<<endl;
  

}