class Solution {
public:
    void fun(vector<char> v[],vector<string> &str,string s,int k,int j,string digits){
        if(j==k)
        {
            str.push_back(s);
            return;
        }
        int t=digits[j]-'0'-2;
        for(int i=0;i<v[t].size();i++)
        {
            fun(v,str,s+v[t][i],k,j+1,digits);
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<char> v[8];
        v[0]={'a','b','c'};
        v[1]={'d','e','f'};
        v[2]={'g','h','i'};
        v[3]={'j','k','l'};
        v[4]={'m','n','o'};
        v[5]={'p','q','r','s'};
        v[6]={'t','u','v'};
        v[7]={'w','x','y','z'};
        int k=digits.size();
        vector<string> str;
        fun(v,str,"",k,0,digits);
        return str;
    }
};