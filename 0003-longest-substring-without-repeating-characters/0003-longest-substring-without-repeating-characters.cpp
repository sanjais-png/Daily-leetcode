class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    set<char>set;
	int ans = 0;
	int n = s.size();
	
	int j = 0;
	for( int i = 0 ; i < n ; i++ ){
		if( set.find( s[i] ) == set.end() ){
			set.insert( s[i] );
		}else{
			while( set.find( s[i]) != set.end() ){
				set.erase(s[j++]);	
			}
			set.insert (s[i]);
		}
		int current = set.size();
		ans = max(ans , current);
		
	}
	return ans;
    }
};