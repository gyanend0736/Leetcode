/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    map<int, Node*> mpp;
    Node* cloneGraph(Node* node) {
        if(node==nullptr) return node;
        Node* n= new Node();
        
        n->val= node->val;
        mpp[n->val]= n;
        for(auto it:node->neighbors){
            if(mpp.find(it->val) != mpp.end()){
                n->neighbors.push_back(mpp[it->val]);
            }
            else
                n->neighbors.push_back(cloneGraph(it));
        }
        return n;

    }
    
};