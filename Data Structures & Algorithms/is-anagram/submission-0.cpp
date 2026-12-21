class Solution {
public:
    bool isAnagram(string s, string t) {
      unordered_map<char,int>fre ; 
      if ( s.size() != t.size() ){ return false;}
      for ( char ch:s ){ fre[ch]++;}
      for ( char ch:t )
      { 
        if ( fre.contains(ch) )
        { 
            fre[ch]-- ; 
            if(fre[ch] == 0){ fre.erase(ch); }
          }
          else{
            return false;
          }
        }
        return true;
    }
};
