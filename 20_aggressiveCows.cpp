#include <bits/stdc++.h>
using namespace std;

bool isPossible(vector<int> &stalls, int k, int mid)
{
  int cowCount = 1;
  int lastPos = stalls[0]; // Means position where last cow placed
  for (int i = 1; i < stalls.size(); i++)
  {
    if (stalls[i] - lastPos >= mid)
    {
      cowCount++;
      if (cowCount == k)
      {
        return true;
      }
      lastPos = stalls[i];
    }
  }
  return false;
}

int aggressiveCows(vector<int> &stalls, int k)
{
  sort(stalls.begin(), stalls.end());
  int size = stalls.size();
  int maxi = -1, mini = INT_MAX;
  for (int i = 0; i < size; i++)
  {
    maxi = max(maxi, stalls[i]);
    mini = min(mini, stalls[i]);
  }
  int s = 0;
  int e = maxi - mini;
  int ans = -1;
  while (s <= e)
  {
    int mid = s + (e - s) / 2;
    if (isPossible(stalls, k, mid))
    {
      ans = mid;
      s = mid + 1;
    }
    else
    {
      e = mid - 1;
    }
  }
  return ans;
}

int main(){
  vector<int> stalls ={4,2,1,3,6};
  int k=2;
  cout<<"The maximum ,min distance between two cows is: "<< aggressiveCows(stalls,k);

}