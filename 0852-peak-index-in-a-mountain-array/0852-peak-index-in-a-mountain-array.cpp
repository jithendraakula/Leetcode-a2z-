class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int l=0;
        int h=arr.size();
        while(l<h){
            int mid=l+(h-l)/2;
            if(h==mid || l==mid) return h;
            if(arr[mid]>arr[mid+1]){
                h=mid;
                
            }else l=mid;
        }
        return l;
    }
};