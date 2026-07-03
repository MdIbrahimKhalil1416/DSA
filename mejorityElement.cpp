#include<iostream>
#include<vector>
using namespace std;

int mL(vector<int> nums){
    int freq = 0 ,ans = 0;

    for(int i = 0 ; i<nums.size();i++){
          if(freq == 0){
            ans = nums[i];
          }

          if(ans == nums[i]) freq++;
          else freq--;
    }
    return ans;

// int count = 0;
// for (int num : nums) {
//     if (num == ans)
//         count++;
// }

// if (count > nums.size() / 2)
//     return ans;
// else
//     return -1; // no majority element
}


int main(){
    vector<int> nums = {3,2,2,2,4};
    int ans = mL(nums);

    cout<<ans;
}