class Solution {
public:
    string resultingString(string s) {

        string st ;

        for ( auto &ch : s ){
            // if not empty then there must be a character
            if ( !st.empty() ){
               
               // then calculate the differance of the current character(front character of s) and last character of st 
               int d = abs(st.back() - ch) ;

                if ( d == 1 || d == 25 ){
                    st.pop_back() ; 
                    continue ;
                }

            }
            // if empty , then oush the current character to the st (from back)
            st.push_back(ch) ;

        } 

       return st ;

    }
};