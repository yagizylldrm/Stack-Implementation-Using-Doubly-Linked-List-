#include "Stack.h"

int main()
{
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    std::cout << "Top element: " << s.peek() << std::endl;
    s.pop();
    s.display();
    return 0;
}