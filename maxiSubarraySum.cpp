#include<iostream>
using namespace std;


int main(){
    int arr[]={1,-2,3,-4,5,9,-7,8};
    int n=8;
    
    // for(int st=0 ; st<n ; st++){
    //     for(int end=st ; end<n ; end++){
    //         for(int i=st ; i<=end ; i++){
    //             cout<<arr[i];
    //         }
    //         cout<<" ";
    //     }
    //     cout<<endl;
    // }

    //brute force O(n^2)

    // int maxSum = INT16_MIN;
    //  for(int st = 0 ; st<n;st++){
    //     int currSum=0;
    //     for(int end = st ; end<n ; end++){
    //        currSum += arr[end];
    //        maxSum = max(currSum,maxSum);
    //     }
    //  }

    //    cout<<maxSum;

    //kadane's algo O(n)

    int currSum = 0, maxSum = INT16_MIN;

    for(int i = 0;i<n;i++){
        currSum += arr[i];
        maxSum = max(currSum,maxSum);
        if(currSum<0){
            currSum = 0;
        }
    }
    
    cout<<maxSum;
    
  return 0;
}