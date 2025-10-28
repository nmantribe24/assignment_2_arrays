#include <iostream>
#include <vector>
using namespace std;

int findmissingnumberBS(vector<int>& nums){
    int n = nums.size();


    if(nums[0] !=1) return 1;
    if(nums[n-1] != n+1) return n+1;
    
    int low =0 , high = n-1;
    while((high - low) > 1){
        int mid = (low + high)/2;

        if(nums[low] - low != nums[mid] - mid)
            high = mid ;
        else 
            low = mid ;
        }
    
    return (nums[low] + 1);

}

int main(){
    vector<int>arr = {1 ,2, 3, 5, 6, 7, 8 ,9};
    cout << findmissingnumberBS(arr);
    return 0;

}