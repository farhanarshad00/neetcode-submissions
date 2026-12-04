/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head == nullptr){return nullptr;}

        vector<Node*> vec; 
        unordered_map<Node*,int> pos; 
        int n = 0;
        Node* fakehead = head;

        while(head != nullptr){// Creates a vector of Node objects with the same values as the list
            Node* dummy = new Node(head->val);
            vec.push_back(dummy);
            pos.insert({head,n});
            head = head->next;
            n++;
        }

        for(int i = 0; i <= n - 2; i++){
            vec[i]->next = vec[i+1];
        }

        int k = 0;

        while(fakehead != nullptr){
            if(pos.find(fakehead->random) == pos.end()){
                vec[k]->random = nullptr;
            }else{
                vec[k]->random = vec[pos[fakehead->random]];     
            }
            fakehead = fakehead->next;
            k++;
        }



        

        return vec[0];
        
    }
};

/*
* What is known:
* n is in the range of [0,100].
* Node.val is in the range of [-100,100].
* Node values are not guarenteed to be unique (there may be duplicate node values).
* random is either null or pointing to a node in the list.
* If random is non-null then it must be pointing to a node in the list.
* Each Node carries a value and two pointers next and null.
* Since there can be duplicate values in the list the only way to distinguish a node is by its position in the list.
* A deep copy must create the exact same list with its own next and random pointers pointing to nodes in its own list.
* The simplest way to ensure this is to 
*   create a cheap copy of values by looping through the original list,
*   loop through the new list and assign next and random pointers to each Node in the copy list that also corresponds with the original list. 
*
* Approach: Vector of Nodes
* First create a vector<Node*> n_vec that will hold all of the nodes of the deep copy.
* Then create an unordered_map<Node*,int> pos that stores the position of every node in the original list
* Then create a counter that tracks the size of the list (n) and a copy of head called fakehead.
* First create the copied list by looping while head is not null:
*   Create a new Node* with value = to head->val.
*   Push this Node* onto vec.
*   Insert head and its position in the list to pos.
*   Set head = to head->next to move through the list.
*   Increment n.
* Now loop from [0,n-2] and set the next pointers of the copied list. n-1 is excluded since all next pointers are null by default.
* Now while fakehead is not null assign the random pointers of the elements in the copied list to the corresponding Node.
* Check if fakehead->random is in the unordered_map: 
*   if so set the random pointer of vec[k] to vec[pos[fakehead->random]];
*   if not then set vec[k]->random = nullptr.
* This works since the position of nodes is the same in both lists so the Node fakehead->random points to is at the same position in the list as the node that vec[k]->random should point to.
* Increment the counter until the loop finishes.
* Return vec[0] which is the head of the copied list.
*/
