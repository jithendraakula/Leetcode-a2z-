// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:

    int firstBadVersion(int n) {
        int start=1;
        int last=n;
        int mid;
        while(start<last){
            mid=start + (last - start) / 2;
        if(isBadVersion(mid)){
            last=mid;
            
            // bs(start,int((start+mid)/2),mid);
        }
        if(!isBadVersion(mid)){
            // bs(mid,int((mid+last)/2),last);
            start=mid+1;
            
        }
    }
    
        return start;
        
    }
};