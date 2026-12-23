class Solution {
public:
    int heightChecker(vector<int>& heights) {
      int l=heights.size(); vector < int > v(l);
      for ( int i=0 ; i< l; i++)
      { 
        v[i]=heights[i];

    
      }
      sort ( v.begin (), v.end()); 
       int c=0;
      for ( int i=0 ; i< l; i++)
      {
        if ( v[i]!=heights [i])
        c++;
      } return c;
        
    }
};