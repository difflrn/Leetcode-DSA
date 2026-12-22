class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq (26 , 0 ) ;
        //storing the frequincy of the characters in the given string 
        for ( int i = 0;  i < s.length()  ; i++ ){
          freq[s[i] - 'a']++ ;
        }
        
        //storing non-zero frequencies in another vector 
        vector<int> v ;
        for ( int i = 0 ; i <26 ; i++ ){
            if( freq[i] > 0 ) {
                v.push_back(freq[i] ) ;
            }
        }
        
        //sorting the frequency
        sort(v.begin() , v.end() ) ;


        int ans = 0 ;

        int remove = v.size() - k ; 
        for ( int i =0  ; i < remove ; i++ ){
            ans += v[i] ;

        }
    return ans ;

    }
};