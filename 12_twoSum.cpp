//Here we are given with an array arr and S sum . We have to return the list of all  pair of elements ehose sums of elements equal to S, in ascending order.
#include<bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> pairSum(vector<int> &arr, int s){
    vector<vector<int>> ans;

    for(int i = 0; i < arr.size(); i++){
        for(int j = i + 1; j < arr.size(); j++){
            if(arr[i] + arr[j] == s){
                vector<int> temp;
                temp.push_back(min(arr[i], arr[j]));
                temp.push_back(max(arr[i], arr[j]));
                ans.push_back(temp);
            }
        }
    }
    sort(ans.begin(),ans.end());
    return ans;
}
int main(){
    int s = 5;
    vector<int> arr = {1, 2, 3, 4, 5};
    vector<vector<int>> ans = pairSum(arr, s);
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i][0] << " " << ans[i][1] << endl;
    }
}