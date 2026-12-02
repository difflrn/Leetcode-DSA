class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int  n  = nums.size() ;
        
        // calculate total sum 
        int sum = 0 ;
        for ( auto &x :nums ){
            sum += x ;
        }

        // traverse each element and calculate equlibrium 
        int cs = 0 ;
        for ( int i = 0 ; i < n ; i++ ){
             int  ls = cs ;
             int rs = sum - ls - nums[i]  ;

            if( ls == rs ){
                 return  i  ;
            }

            cs = cs + nums [i] ; 
        }
        return -1  ;
    }
};