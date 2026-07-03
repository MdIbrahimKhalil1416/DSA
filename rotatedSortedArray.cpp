#include<iostream>
#include<vector>
using namespace std;

int main(){

     vector<int> arr= {3,4,5,6,7,0,1,2};

     int size = 8,target=0;

     int st=0,end=size-1;
     while(st<=end){
        int mid = st + (end-st)/2;

        if(arr[mid] == target){
            cout << "ans is " << mid;
            return 0;
        }

        if(arr[end]<arr[mid]){ //left half sorted
            if(arr[st]<= target && target < arr[mid]){ //left
                end = mid - 1;
            }else st = mid + 1; //right
        }else{ //right half sorted
             if(arr[mid]< target && target <= arr[end]) st = mid + 1; //right
             else end = mid-1; //left
        } 
     }
      cout<<"not found"<<endl;
}