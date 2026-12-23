#include <bits/stdc++.h> 
using namespace std;

int getLength(char name[])
{
  int count = 0;
  for (int i = 0; name[i] != '\0'; i++)
  {
    count++;
  }
  return count;
}
char toLowerCase(char ch){
    if(ch >= 'A' && ch <= 'Z'){
        char temp = ch - 'A' + 'a' ;
        return temp ;
    }
    return ch;
}
char toUpperCase(char ch)
{
  if (ch >= 'A' && ch <= 'Z')
  {
    return ch;
  }
  else
  {
    char temp = ch - 'a' + 'A';
    return temp;
  }
}

bool isPalindrome(char name[], int n){
  int s = 0, e = n - 1;
  
    if (toLowerCase(name[s]) != toLowerCase(name[e]))
    {
      return 0;
    }
    else
    {
      s++;
      e--;
    }
    return true;
  }
  

int main()
{
  char name[50];
  cout << "Enter your name:";
  cin.getline(name, 50);
  int n = getLength(name);
  cout << " Palindrome or Not: " << isPalindrome(name, n);
}
