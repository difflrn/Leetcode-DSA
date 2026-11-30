class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size() ;

        unordered_map<int, int> mp ;

        //store frequency of colors
        for ( int i = 0 ; i < n ; i++ ){
            mp[nums[i]]++ ;
        }

    //print frequency of colors in sorted order
        // k for indexing of nums  
        int k = 0 ;
        for ( int i =0 ; i < 3 ; i++ ){
            for ( int j = 0 ;  j < mp[i] ; j++ ){
                nums[k] = i  ;
                k++ ;
            }
        }
    }
};