class Solution {
public:

    string encode(vector<string>& strs) {
        if(strs.size() == 0){
            return "";
        }

        vector<int> sizes;

        for(string str : strs){
            sizes.push_back(str.size());
        }

        string encoded = "";

        for(int size : sizes){
            encoded.append(to_string(size));
            encoded.push_back(',');
        }

        encoded.push_back('#');

        for(string str : strs){
            encoded.append(str);
        }

        return encoded;
    }

    vector<string> decode(string s) {
        if(s.size() == 0){
            return {};
        }

        vector<int> sizes;

        int i = 0;

        while(s[i] != '#'){
            int j = i;

            while(s[j] != ','){
                j++;
            }

            sizes.push_back(stoi(s.substr(i, j - i)));

            i = j + 1;
        }

        i++;

        vector<string> decoded;

        for(int size : sizes){
            decoded.push_back(s.substr(i,size));
            i += size;
        }

        return decoded;
    }
};
