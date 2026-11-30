class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n  = nums.size() ;

        int closestSum = 100000 ;

        sort( nums.begin() ,  nums.end() ) ;

        for ( int i = 0 ; i <= n-3 ; i++ ){
            int a = i + 1 ;
            int b = n - 1  ;

            while( a < b ) {
                int sum =  nums[i] + nums[a] + nums[b] ;

                if( abs(target - sum ) < abs( target - closestSum )) {
                       closestSum = sum ;
                }
                if( sum< target ){
                    a++ ;
                }
                else{
                    b--;
                }
            }
        }
       return  closestSum ; 
    }
};