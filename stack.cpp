#include <iostream>
using namespace std;

class stack
{
private:
    int top;
    int arr[5];

public:
    stack()
    {
        top = -1;
        for (int i = 0; i < 5; i++)
        {
            arr[i] = 0;
        }
    }

    bool isEmpty()
    {
        if (top == -1)
            return true;
        else
            return false;
    }

    bool isFull()
    {
        if (top == 4)
            return true;
        else
            return false;
    }

    void push(int val)
    {
        if (isFull())
        {
            cout << "stack ocverflow" << endl;
        }
        else
        {
            top++;
            arr[top] = val;
        }
    }

    int pop()
    {
        if (isEmpty())
        {
            cout << "stack underflow" << endl;
            return 0;
        }
        else
        {
            int popValue = arr[top];
            arr[top] = 0;
            top--;
            return popValue;
        }
    }
    int count()
    {
        return (top + 1);
    }
    int peek(int pos)
    {
        if (isEmpty())
        {
            cout << "stack underflow" << endl;
            return 0;
        }
        else
        {
            return arr[pos];
        }
    }
    void change(int pos, int val)
    {
        arr[pos] = val;
        cout << "value changed at position " << pos << " to " << val << endl;
    }
    void display()
    {
        cout << "All values in the stack are : " << endl;

        for (int i = 4; i >= 0; i--)
        {
            cout << arr[i] <<endl;
        }
    }
};

int main()
{
    stack s1;
    int position, option, value;
    do
    {
        cout << "what opeeration do you want to prefore?select option number. Number 0 to exit." << endl;
        cout << "1.push()" << endl;
        cout << "2.pop()" << endl;
        cout << "3.isEmpty()" << endl;
        cout << "4.isFull()" << endl;
        cout << "5.peek()" << endl;
        cout << "6.count()" << endl;
        cout << "7.change()" << endl;
        cout << "8.display()" << endl;
        cout << "9.clear screen" << endl;

        cin >> option;
        switch (option)
        {
        case 0:
            cout << "Exiting program." << endl;
            break;

        case 1:
            cout << "Enter a item to push" << endl;
            cin >> value;
            s1.push(value);
            break;

        case 2:
            cout << "pop function is called - popped value = " << s1.pop() << endl;
            break;

        case 3:
            if (s1.isEmpty())
            {
                cout << "Stack is empty" << endl;
            }
            else
            {
                cout << "Stack is not empty" << endl;
            }
            break;

        case 4:
            if (s1.isFull())
            {
                cout << "Stack is full" << endl;
            }
            else
            {
                cout << "Stack is not full" << endl;
            }
            break;

        case 5:
            cout << "Enter position to peek: ";
            cin >> position;
            cout << "Peeked value: " << s1.peek(position) << endl;
            break;

        case 6:
            cout << "Number of elements in stack: " << s1.count() << endl;
            break;

        case 7:
            cout << "Enter position to change: ";
            cin >> position;
            cout << "Enter new value: ";
            cin >> value;
            s1.change(position, value);
            break;

        case 8:
            s1.display();
            break;

        case 9:
            system("cls");
            break;
        default:
            cout << "Enter proper option number" << endl;
        }
    } 
    while (option != 0);
    return 0;
}