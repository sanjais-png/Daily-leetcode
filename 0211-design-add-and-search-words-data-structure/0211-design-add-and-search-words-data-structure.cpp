class Trie{
    public:
    vector<Trie*>children;
    bool isEnd;
    Trie() : children(26 , nullptr){
        this->isEnd = false; 
    }
};

class WordDictionary {
public:
    Trie* head;
    WordDictionary() {
        head = new Trie();
    }
    
    void addWord(string word) {
        Trie* temp = head;
        for(int i = 0 ; i < word.size() ; i++){
            int index = word[i] - 'a';
            if(temp->children[index] == nullptr){
                Trie* node = new Trie();
                temp->children[index] = node;
            }
            temp = temp->children[index];
        }
        temp->isEnd = true;
    }

    bool rec(Trie* root , int i , string word){
        if(root == nullptr){
            return false;
        }

        if(i == word.size()){
            return root->isEnd;
        }

        if(word[i] == '.'){
            for(int j = 0 ; j < 26 ; j++){
                if(root->children[j] != nullptr && rec(root->children[j] , i+1 , word)){
                    return true;
                }
            }
        }else{
            int index = word[i] - 'a';
            if(rec(root->children[index] , i+1 , word)){
                return true;
            }
        }
        return false;
    }

    bool search(string word) {

        Trie* root = head;
        return rec(root , 0 , word);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */