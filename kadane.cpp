#include<iostream>
#include<climits>
using namespace std;
int main(){
    int a[5]={1,2,3,4,5};
    int n=5;
    int maxSum= INT_MIN;
    //print subarrays
    for(int st=0;st<n;st++) {
        int currsum=0;
        for(int end=st;end<n;end++) {
            currsum+=a[end];
            maxSum=max(maxSum,currsum);
        }
    }
    cout<<"max subarray sum is "<<maxSum<<endl;
    return 0;
}