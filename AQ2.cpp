#include <iostream>
#include <vector>
using namespace std;

void bubble_sort (vector<int>&nums){
    int n = nums.size();

    for(int i=n-1 ;i>=0 ;i++){
        for(int j=0 ; j<i-1 ; j++){
            if(nums[j] > nums[j+1]){
                int temp = nums[j+1];
                nums[j+1] = nums[j];
                nums[j] = temp;
            }
        }
    }
    cout << "after bubble sort : " << "\n";
    for(int k=0 ; k<n ;k++){
        cout << nums[k] << " ";
    }
    cout << "\n";
}

int main(){
    vector<int> arr = { 64 , 34 , 25 , 12, 22 ,11, 90};
    int n = arr.size();
    cout << "before using bubble sort: " << endl;
    for(int i=0 ;i<n ; i++){
        cout << arr[i] << " ";
    }
    bubble_sort(arr);
    return 0;
}
