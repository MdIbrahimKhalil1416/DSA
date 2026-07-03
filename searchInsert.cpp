#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int> arr, int target){
    int n = arr.size();      
    int st = 0, end = n-1;

    while(st<=end){
        int mid = st+(end-st)/2;
        if(arr[mid] > target){
            end= mid-1;
        } else if(arr[mid]<target){
            st = mid +1;
        }else return mid;
    }
    return st;
}

int main(){
     vector<int> arr = {1,5,7,14,15,17};
     int target = 2;


     cout<<"Insert indes is "<<binarySearch(arr,target)<<endl;

}