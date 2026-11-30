class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map< string, vector<string>> mp ;

        // string ko lexographical order me sort krke  store kr leng original string ke sath
        for( auto str : strs) {
           string temp = str ;
           sort(temp.begin() , temp.end() );
           mp[temp].push_back(str) ;     // eat : aet 
        }

        vector<vector<string>> result ;

        for ( auto it : mp ){
            result.push_back( it.second) ;

        }

        return result ;

    }
};