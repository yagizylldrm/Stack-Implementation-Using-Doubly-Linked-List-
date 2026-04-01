#ifndef STACK
#define STACK

#include "Node.h"

#include <iostream>

class Stack
{
private:
    Node* top;

public:
    Stack() : top(nullptr) {}

    ~Stack()
    {
        Node* walk = top;
        Node* steady = nullptr;
        while (walk != nullptr)
        {
            int data = walk->data;
            steady = walk->next;
            delete walk;
            walk = steady;
            std::cout << data << " popped from stack" << std::endl;
        }
        top = nullptr;
    }

    bool isEmpty() const { return top == nullptr; }

    void push(int a)
    {
        if (top == nullptr)
        {
            Node* node = new Node(a);
            top = node;
            node->next = nullptr;
            node->prev = nullptr;
        }
        else
        {
            Node* node = new Node(a);
            node->next = top;
            top->prev = node;
            node->prev = nullptr;
            top = node;
        }
        std::cout << a << " pushed to stack" << std::endl;
    }

    void pop()
    {
        if (top == nullptr)
        {
            return;
        }
        else if (top->next == nullptr)
        {
            int data = top->data;
            delete top;
            top = nullptr;
            std::cout << data << " popped from stack" << std::endl;
            return;
        }
        else
        {
            int data = top->data;
            Node* to_be_deleted = top;
            top = top->next;
            top->prev = nullptr;
            delete to_be_deleted;
            std::cout << data << " popped from stack" << std::endl;
        }
    }

    int peek() const { return top->data; }

    void display() const
    {
        Node* walk = top;
        std::cout << "Stack elements (top to bottom): ";
        while (walk != nullptr)
        {
            std::cout << walk->data << " ";
            walk = walk->next;
        }
        std::cout << "\n";
    }
};

#endif /* STACK */
