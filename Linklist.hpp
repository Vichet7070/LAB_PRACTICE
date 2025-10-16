#include<iostream>
using namespace std;

struct Node{
    int value;
    Node* next;
};

class LinkedList{
    private:
        string name;
        Node* head,*cur;
        int n;
    public:
        LinkedList(){
            head = nullptr;
            cur = nullptr;
            n=0;
        }

        void traverse(){
            if(n == 0){
                cout<<"Empty!"<<endl;
                return;
            }
            cur = head;
            while(cur != nullptr){
                cout<<cur->value<<"->";
                cur = cur->next;
            }
            cout<<endl;
        }

        Node* getHead(){
            return head;
        }

        void insertFront(int val){
            Node* nNode = new Node{val, nullptr};
            nNode->next = head;
            head = nNode;
            n++;
            cout<<"Value: "<<val<<endl;
        }

        void insertEnd(int val){
            if(n == 0){
                insertFront(val);
                return;
            }
            cur = head;
            for(int i=0; i<n-1; i++){
                cur= cur->next;
            }

            // while(cur->next != nullptr){
            //     cur =cur->next;
            // }

            Node* nNode = new Node{val, nullptr};
            cur->next = nNode;
            n++;
        }
        
        void insertAt(int val, int pos){
            if(pos > n){
                cout<<"Out of node range!\n";
                return;
            }
            if(pos == 0){
                insertFront(val);
                return;
            }

            if(pos == n){
                insertEnd(val);
                return;
            }
            cur = head;
            for(int i=0; i<pos-1; i++){
                cur = cur->next;
            }
            Node* nNode = new Node{val, nullptr};
            nNode->next = cur->next;
            cur->next = nNode;
            n++;
        }

        void deleteFront(){
            if(n == 0){
                cout<<"No node to del!\n";
                return;
            }
            Node *tmp = head;
            head = head->next;
            n--;
        }

        void deleteEnd(){
            if(n == 0){
                cout<<"No node to del!\n";
                return;
            }
            cur = head;
            while(cur->next->next != nullptr){
                cur = cur->next;
            }
            delete cur->next;
            cur->next = nullptr;
            n--;
        }

        void deleteAt(int pos){
            if(n == 0){
                cout<<"No node to del!\n";
                return;
            }
            if(pos < 0 || pos >= n){
                cout << "Position out of range!\n";
                return;
            }

            if(pos == 0){ // delete head
                Node* tmp = head;
                head = head->next;
                delete tmp; // free memory
                n--;
                return;
            }

            cur = head;
            for(int i=0; i<pos-1; i++){
                cur = cur->next;
            }
            Node* tmp = cur->next;
            cur->next = tmp->next; // arrow change
            delete tmp; // free memory
            n--;
        }

        // Swap two nodes
        void swapNodes(int val1, int val2) {
            if (val1 == val2) return;

            Node *prevX = nullptr, *currX = head;
            while (currX && currX->value != val1) {
                prevX = currX;
                currX = currX->next;
            }

            Node *prevY = nullptr, *currY = head;
            while (currY && currY->value != val2) {
                prevY = currY;
                currY = currY->next;
            }

            if (!currX || !currY) return; // one or both not found

            if (prevX) prevX->next = currY; else head = currY;
            if (prevY) prevY->next = currX; else head = currX;

            Node* temp = currX->next;
            currX->next = currY->next;
            currY->next = temp;
        }
    

         // Search in linked list
        bool search(int val){
            cur = head;
            while(cur != nullptr){
                if(cur->value == val)
                    return true;
                cur = cur->next;
            }
            return false;
        }
};
