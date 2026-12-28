class Solution {
public:
    int mySqrt(int x) {
        int l=1;
        int h=x;
        int root=0;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(mid==x/mid){
                return mid;
            }
            if(mid>x/mid){
                
                h=mid-1;
            }else{
                root=mid;
                l=mid+1;
            }
        }
        return root;
    }
};