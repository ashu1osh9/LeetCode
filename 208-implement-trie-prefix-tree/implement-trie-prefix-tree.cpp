class Trie {
public:
    struct trieNode{
        bool EndOfWord;
        trieNode* children[26];
    };
    trieNode * getNode(){
        trieNode * newNode = new trieNode;
        newNode ->EndOfWord = false;
        for(int i = 0;i<26;i++){
            newNode->children[i] = NULL;
        }
        return newNode;
    }
    trieNode*root;
    Trie() {
        root = getNode();

        
    }
    
    void insert(string word) {

        trieNode * crawler = root;
        for(int i =0;i<word.size();i++){
            char ch = word[i];
            int idx = ch -'a';

            if(crawler->children[idx] == NULL){
                crawler->children[idx] = getNode();
            }
            crawler = crawler->children[idx];
        }
        crawler->EndOfWord = true;
    }
    
    bool search(string word) {
        trieNode * crawler = root;

        for(int i = 0;i<word.size();i++){
            char ch = word[i];
            int idx = ch -'a';
            if(crawler->children[idx] == NULL){
                return false;
            }
            crawler = crawler->children[idx];
        }
        if(crawler->EndOfWord == true){
            return true;
        }
        return false;
    }
    
    bool startsWith(string prefix) {

        trieNode * crawler = root;

        for(int i = 0;i<prefix.size();i++){

            char ch = prefix[i];
            int idx = ch - 'a';

            if(crawler->children[idx] == NULL){
                return false;
            }
            crawler = crawler->children[idx];

        }
        return true;
        
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */