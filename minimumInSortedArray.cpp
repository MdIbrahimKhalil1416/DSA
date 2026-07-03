#include<iostream>
#include<vector>
using namespace std;

int findMin(vector<int> arr){
    int n = arr.size();      
    int st = 0, end = n-1;

     while(st<end){
         int mid = st+(end-st)/2;

         if(arr[end]<arr[mid]) st=mid+1; //left half sorted
         else end=mid; //right half sorted
     }
     return arr[st];
}



int main(){
    vector<int> arr = {4,5,6,7,0,1,2};

    cout<<findMin(arr)<<endl;
}