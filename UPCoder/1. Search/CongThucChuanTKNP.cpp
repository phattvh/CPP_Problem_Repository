#include <iostream>
#include <vector>
using namespace std;

int binarySearch(const vector<int>& arr, int target) {
    int lo = 0;
    int hi = (int)arr.size() - 1;

    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2; 

        if (arr[mid] == target) return mid; 
        else if (arr[mid] < target) lo = mid + 1; 
        else hi = mid - 1;
    }

    return -1; 
}

int main() {
    vector<int> arr = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int target = 23;

    int index = binarySearch(arr, target);
    if (index != -1) {
        cout << "Tim thay tai vi tri: " << index << '\n';
    } else {
        cout << "Khong tim thay\n";
    }

    return 0;
}

