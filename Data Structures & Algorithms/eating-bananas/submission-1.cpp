class Solution {
public:

    bool caneat(int mid, vector<int>& piles, int h){
        long long hours = 0;
        for(const int&x: piles){
            hours += (long long)(x + mid - 1)/ mid;
        }

        return hours<=h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {

        int s= 1;
        int e= *max_element(piles.begin(), piles.end());
        int ans = -1;
        
        while(s<=e){
            int mid = s +(e-s)/2;
            if(caneat(mid, piles, h)) {
                ans= mid;
                e = mid-1;
            }
            if(!caneat(mid, piles, h)){
                s = mid+1;
            }
        }
        return ans;
    }
};
