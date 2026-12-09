class TrieNode{
public:
    TrieNode* children[26];
    bool isEnd;
    TrieNode(){
        for(int i = 0; i < 26; i++){
            children[i] = nullptr;
        }        
        isEnd = false;
    }
};

class Trie {
public:
    TrieNode* root;
    Trie() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* curr = root;
        for(char ch : word){
            int indx = ch - 'a';
            if(curr -> children[indx] == nullptr){
                curr -> children[indx] = new TrieNode();
            }
            curr = curr -> children[indx];
        }
        curr -> isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* curr = root;
        for(char ch : word){
            int indx = ch - 'a';
            if(curr -> children[indx] == nullptr){
                return false;
            }
            curr = curr -> children[indx];
        }
        return curr -> isEnd;
    }
    
    TrieNode* find(string prefix){
        TrieNode* curr = root;
        for(char ch : prefix){
            int indx = ch - 'a';
            if(curr -> children[indx] == nullptr){
                return nullptr;
            }
            curr = curr -> children[indx];
        }
        return curr;
    }

    bool startsWith(string prefix) {
        return find(prefix) != nullptr;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */