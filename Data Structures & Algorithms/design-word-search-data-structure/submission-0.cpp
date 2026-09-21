class WordDictionary {
private: 
    struct TrieNode {
        TrieNode* children[26];
        bool isEnd;

        TrieNode() {
            isEnd = false;
            for (int i = 0; i<26; i++) {
                children[i] = nullptr;
            }
        }
    };

    TrieNode* root;

    bool dfs(const string& word, int index, TrieNode* node) {
        if (index == word.length()) {
            return node->isEnd;
        }

        char ch = word[index];

        if (ch != '.') {
            int idx = ch - 'a';

            if (node->children[idx] == nullptr) {
                return false;
            }

            return dfs(word, index+1, node->children[idx]);
        }

        for(int i = 0; i<26; i++) {
            if (node->children[i] != nullptr) {
                if (dfs(word, index+1, node->children[i])) {
                    return true;
                }
            }
        }

        return false;
    } 
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* node = root;

        for (char ch : word) {

            int idx = ch - 'a';

            if (node->children[idx] == nullptr) {
                node->children[idx] = new TrieNode();
            }

            node = node->children[idx];
        }

        node->isEnd = true;
    }
    
    bool search(string word) {
        return dfs(word, 0, root);

    }
};
