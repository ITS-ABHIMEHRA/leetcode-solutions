class Solution {
public:
    int secondHighest(string s) {
        set<int,greater<int>>v;
        for( char c : s){
            if(c>='0' && c<='9')v.insert((int)c-'0');
        }
        if(v.size()==0|| v.size()<2 )return -1;
        return *(next(v.begin(),1));
    }
};