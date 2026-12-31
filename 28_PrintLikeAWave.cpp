//Wave Print
#include<iostream>
using namespace std;

void wavePrint(int arr[][4],int row,int col){
  int colCount=0;
  for(int j=0;j<col;j++){
    colCount++;
    if(colCount %2 ==0){
      int i= row-1;
      while(i>=0){
        cout << arr[i][j] <<" ";
        i--;
      }
    }else{
      int i=0;
      while(i<row){
        cout << arr[i][j] <<" ";
        i++;
      }
    }
  }
}
int main(){
  int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
  wavePrint(arr,3,4);
  
}