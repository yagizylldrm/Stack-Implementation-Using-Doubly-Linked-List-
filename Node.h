#ifndef NODE
#define NODE

class Node
{
public:
    int data;
    Node* prev;
    Node* next;

    Node(int a) : data(a) {}
};

#endif /* NODE */
