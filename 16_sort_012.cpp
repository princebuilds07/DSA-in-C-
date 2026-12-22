#include <bits/stdc++.h>
using namespace std;

// THREE POINTER APPROACH
void sort012(vector<int> &arr)
{
  int size = arr.size();
  int i = 0;           // Low
  int mid = 0;         // Current element being checked
  int j = size - 1; // High
  while (mid <= j)
  {
    if (arr[mid] == 0)
    {
      swap(arr[mid], arr[i]);
      i++;
      mid++;
    }
    else if (arr[mid] == 2)
    {
      swap(arr[mid], arr[j]);
      j--;
    }
    else
    { // When arr[mid]==1
      mid++;
    }
  }
  return;
}

int main()
{
  vector<int> num = {0, 2, 1, 0, 1, 1, 2, 2, 1, 0, 0, 1, 0};
  sort012(num);
  for (auto i : num)
  {
    cout << i << " ";
  }
}