275-h-index-ii.cpp;array-self;leetcode

class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        int low = 0, high = n;
        while(low < high) {
            int mid = low + (high - low) / 2;
            int papers = n - mid;
            if(citations[mid] >= papers) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        
        return n - low;
    }
};
