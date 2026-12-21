class Solution {
public:
    int maxArea(vector<int>& heights) {
        int low = 0 ;
        int high = heights.size()-1;
        int ans = INT_MIN;
        while ( low < high ){
           int current = ( high - low ) * min(heights[low] ,  heights[high] ) ;
           ans = max ( current , ans ) ;   
           if ( heights[low] > heights[high] ){ high--; }
           else{ low++; } 
        }
    return ans ;
    }
};
