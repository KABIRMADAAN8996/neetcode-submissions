class Solution {
public:
    vector<string> stringMatching(vector<string>& words) {
        int totalWords = words.size();
        vector<string> matchedWords;

        for (int i = 0; i < totalWords; i++) {
            for (int j = 0; j < totalWords; j++) {
                if (i == j || words[j].size() <= words[i].size()) {
                    continue;
                }
                if (words[j].find(words[i]) != string::npos) {
                    matchedWords.push_back(words[i]);
                    break;
                }
            }
        }

        return matchedWords;
    }
};