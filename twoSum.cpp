#include<iostream>
#include<vector>
using namespace std;

vector<int> twoSum(vector<int> nums, int target){
    vector<int> ans;
    int n = nums.size();
    int start = 0, end = n-1;

    while(start<end){
        int pairSum = nums[start]+ nums[end];

        if(pairSum < target ) start++ ;
        else if(pairSum > target) end--;
        else {
            ans.push_back(start);
            ans.push_back(end);
            return ans;
        }
    }
    return ans;
}


int main(){

       vector<int> nums = {3,2,4};

       int target = 6;

       vector<int> ans = twoSum(nums,target);

       cout<<ans[0] <<","<<ans[1];

       return 0;


}