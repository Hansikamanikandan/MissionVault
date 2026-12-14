#include<iostream>
using namespace std;

class CStack;

class CMissionMangalyaan
{
    private:
        int missionId;
        string missionName;
        int launchYear;
        float fuelCapacity;

    public:
        CMissionMangalyaan();
        CMissionMangalyaan(int id, string name, int year, float fuel);
        ~CMissionMangalyaan();

        void get();
        void display();
        void displayRow();

        friend class CStack;
};

class CNode
{
    private:
        CMissionMangalyaan mission;
        CNode *next;
    public:
        CNode();
        CNode(CMissionMangalyaan);
        ~CNode();
        friend class CStack;
};

class CStack
{
    private:
        CNode *top;
    public:
        CStack();
        ~CStack();
        int size();
        int isEmpty();
        int push(CNode *newNode);
        int pop();
        int peek();
        int makeEmpty();
        int display();
};
