class Solution {
  public:
  
    int binarysearch(vector<int>arr, int x, int start, int end){
        if(start>end)
        return -1;

        int mid = start + (end - start)/2;
        if(arr[mid]==x)
        return mid;
        else if(arr[mid]>x)
        return binarysearch(arr,x,start,mid-1);
        else
        return binarysearch(arr,x,mid+1,end);
    }
  
    int binarySearch(vector<int>& arr, int x) {
        // code here
        int n = arr.size();
        return binarysearch(arr, x, 0, n-1);
        
    }
};