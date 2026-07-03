#include<iostream>
#include<vector>
using namespace std;

int sqrt(int x){
     if (x == 0 || x == 1) return x;
    int st=1,end=x,ans=0;

    while(st<=end){
        int mid = st+(end-st)/2;

        if(mid*mid==x) return mid;
        else if(mid <= x / mid){
            ans=mid;
            st=mid+1;
        }
        else end=mid-1;
    }
    return ans;
}


int main(){
    int x=8;
    cout<<sqrt(x)<<endl;
}