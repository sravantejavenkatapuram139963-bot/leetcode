class Solution {
public:
    int compress(vector<char>& chars) {
        int i=0, k=0;

        while(i<chars.size()) {
            char c=chars[i];
            int count=0;

            while(i<chars.size() && chars[i]==c) {
                i++;
                count++;
            }

            chars[k++]=c;

            if(count>1) {
                for(char d : to_string(count))
                    chars[k++]=d;
            }
        }

        return k;
    }
};