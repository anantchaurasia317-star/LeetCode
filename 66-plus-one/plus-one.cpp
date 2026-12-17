class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int l=digits.size()-1; int c=-1;
        while (c!=0)
        {
        if (digits[l]!=9)
        {
            digits[l]++;c=0;
        } else 
        { digits[l]=0;
            l--; c=1;
            if (l==-1)
            { l=digits.size();
                vector <int> v(l+1); v[0]=1;
                for (int i=0;i<l;i++)
                {
                    v[i+1]=digits[i];
                }
                return v;
            }

        }
        } return digits;

    }
};