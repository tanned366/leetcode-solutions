
class Trie {
private:
    struct Node {
        Node* links[26] = {};
        bool flag = false;
    };

    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* node = root;

        for (char c : word) {
            int index = c - 'a';

            if (node->links[index] == nullptr)
                node->links[index] = new Node();

            node = node->links[index];
        }

        node->flag = true;
    }

    bool search(string word) {
        Node* node = root;

        for (char c : word) {
            int index = c - 'a';

            if (node->links[index] == nullptr)
                return false;

            node = node->links[index];
        }

        return node->flag;
    }

    bool startsWith(string prefix) {
        Node* node = root;

        for (char c : prefix) {
            int index = c - 'a';

            if (node->links[index] == nullptr)
                return false;

            node = node->links[index];
        }

        return true;
    }
};
