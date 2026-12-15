class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n=arr.size(),low = 1,high=n-2;
        while (low<=high){
            int mid=low+(high-low)/2;
            if(arr[mid] >arr[mid +1] &&arr[mid]>arr[mid-1])return mid;
            else if (arr[mid] >arr[mid+1]) high = mid-1;
            else low = mid + 1;
        }
        return -1;  // Should not reach here for a valid mountain array
    }
};
