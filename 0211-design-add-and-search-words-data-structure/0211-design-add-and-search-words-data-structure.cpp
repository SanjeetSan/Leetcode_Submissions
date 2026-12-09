class TrieNode{
public:
    TrieNode* children[26];
    bool isEnd;
    int count;
    TrieNode(){
        for(int i = 0; i < 26; i++){
            children[i] = nullptr;
        }
        isEnd = false;
        count = 0;
    }
};

class WordDictionary {
public:
    TrieNode* root;
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* curr = root;
        for(char ch : word){
            int indx = ch - 'a';
            if(curr -> children[indx] == nullptr){
                curr -> children[indx] = new TrieNode();
                curr -> count++;
            }
            curr = curr -> children[indx];
        }
        curr -> isEnd = true;
    }
    
    bool helper(int id, string word, TrieNode* curr){
        if(curr == nullptr){
            return false;
        }
        if(id == word.size()){
            return curr -> isEnd;
        }
        char ch = word[id];
        int indx = ch - 'a';
        if(ch != '.' && curr -> children[indx] != nullptr){
            if(helper(id + 1, word, curr -> children[indx]))
               return true;
        }
        else{
            for(int i = 0; i < 26; i++){
                if(ch == '.' && curr -> children[i] != nullptr){
                    if(helper(id + 1, word, curr -> children[i]))
                        return true;
                }
            }
        }
        return false;
    }

    bool search(string word) {
        TrieNode* curr = root;
        return helper(0, word, curr);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */