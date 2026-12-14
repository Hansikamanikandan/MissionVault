#include "head.h"

CMissionMangalyaan::CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

CMissionMangalyaan::CMissionMangalyaan(int id, string name, int year, float fuel)
{
    missionId = id;
    missionName = name;
    launchYear = year;
    fuelCapacity = fuel;
}

CMissionMangalyaan::~CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

void CMissionMangalyaan::get()
{
    cout << "Enter Mission ID: ";
    cin >> missionId;

    cout << "Enter Mission Name: ";
    cin >> missionName;

    cout << "Enter Launch Year: ";
    cin >> launchYear;

    cout << "Enter Fuel Capacity (tons): ";
    cin >> fuelCapacity;
}

void CMissionMangalyaan::display()
{
    cout << "\nMission ID\tMission Name\tLaunch Year\tFuel Capacity\n";
    cout << "------------------------------------------------------------\n";

    cout << missionId << "\t\t"
         << missionName << "\t\t"
         << launchYear << "\t\t"
         << fuelCapacity << " tons" << endl;

    cout << "------------------------------------------------------------\n";
}

void CMissionMangalyaan::displayRow()
{
    cout << missionId << "\t\t"
         << missionName << "\t\t"
         << launchYear << "\t\t"
         << fuelCapacity << endl;
}


// ---------------- NODE ----------------

CNode::CNode()
{
    next = NULL;
}

CNode::CNode(CMissionMangalyaan obj)
{
    mission = obj;
    next = NULL;
}

CNode::~CNode()
{
    next = NULL;
}


// ---------------- STACK ----------------

CStack::CStack()
{
    top = NULL;
}

CStack::~CStack()
{
    makeEmpty();
}

int CStack::isEmpty()
{
    if(top == NULL)
        return 1;
    else
        return 0;
}

int CStack::push(CNode *newNode)
{
    if(top == NULL)
    {
        top = newNode;
        return 1;
    }
    else
    {
        newNode->next = top;
        top = newNode;
        return 2;
    }
}

int CStack::pop()
{
    if(top == NULL)
    {
        return -1;
    }
    else
    {
        CNode *temp = top;

        cout << "\nDeleted Mission:\n";
        temp->mission.display();

        top = top->next;
        delete temp;

        return 1;
    }
}

int CStack::peek()
{
    if(top == NULL)
    {
        return -1;
    }
    else
    {
        cout << "\nMission at the Top of Stack:\n";
        top->mission.display();

        return 1;
    }
}

int CStack::makeEmpty()
{
    while(top != NULL)
    {
        CNode *temp = top;
        top = top->next;
        delete temp;
    }

    return 1;
}

int CStack::size()
{
    int count = 0;

    CNode *temp = top;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}

int CStack::display()
{
    if(top == NULL)
    {
        cout << "Stack is empty.\n";
        return -1;
    }

    cout << "\n\t\tMISSION DETAILS\n";
    cout << "------------------------------------------------------------\n";

    cout << "Mission ID\tMission Name\tLaunch Year\tFuel Capacity\n";

    cout << "------------------------------------------------------------\n";

    CNode *temp = top;

    while(temp != NULL)
    {
        temp->mission.displayRow();
        temp = temp->next;
    }

    cout << "------------------------------------------------------------\n";

    cout << "Stack Size: " << size() << endl;

    return 1;
}