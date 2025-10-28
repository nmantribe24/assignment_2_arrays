#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> &arr, int target, int low, int high) {
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target)
            return mid;

        if (arr[mid] < target)
            low = mid + 1;

        else
            high = mid - 1;
    }

    return -1;
}

int main(){
    vector<int> arr = {9, 3, 47, 7, 1, 77};
    int n = arr.size();
    int target = 47;
    int low = 0;
    int high = n;
    int index = binarySearch(arr, target, low, high);
    cout<<index<<endl;
    return  0;
}