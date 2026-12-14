#include"head.h"

int main()
{
    CStack missionStack;
    int choice, result;

    do
    {
        cout << "\n1. Push Mission\n";
        cout << "2. Pop Mission\n";
        cout << "3. Peek Top Mission\n";
        cout << "4. Make Stack Empty\n";
        cout << "5. Display Stack\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                CMissionMangalyaan mission;
                mission.get();
                CNode *newNode = new CNode(mission);
                missionStack.push(newNode);
                cout << "Mission pushed successfully.\n";
                break;
            }
            case 2:
            {
                result = missionStack.pop();
                if(result == -1)
                    cout << "Stack is empty. No mission to pop.\n";
                break;
            }
            case 3:
            {
                result = missionStack.peek();
                if(result == -1)
                    cout << "Stack is empty. Nothing to peek.\n";
                break;
            }
            case 4:
            {
                result = missionStack.makeEmpty();
                if(result == 1)
                    cout << "Stack cleared successfully.\n";
                break;
            }
            case 5:
                missionStack.display();
                break;
            case 6:
                cout << "Exiting the program\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
                break;
        }
    } while(choice != 6);

    return 0;
}