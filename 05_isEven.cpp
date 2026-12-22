#include<iostream>
using namespace std;

bool isEven(int a){
  //odd
  if(a&1){
    return 0;
  }
  //Even
  return 1;
}

int main(){

  int num;
  cin >> num;

  if(isEven(num)){
    cout << "Number is Even";
  }
  else{
    cout << "Number is Odd";
  }
  return 0;
}