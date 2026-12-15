
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class CMissionMangalyaan
{
    public:
        CMissionMangalyaan();
        CMissionMangalyaan(int id, string name, int year, float fuel);
        ~CMissionMangalyaan();
        void get();
        void display();
        int getMissionId();

        friend class PQMinHeap;

    private:
        int missionId;
        string missionName;
        int launchYear;
        float fuelCapacity;
};


class PQMinHeap
{
private:
    int capacity;
    CMissionMangalyaan *heap;
    int heapsize;

public:
    PQMinHeap(int h);
    ~PQMinHeap();

    bool IsFull();
    bool IsEmpty();
    CMissionMangalyaan FindMin();

    void percolateUp(int i);
    void percolateDown(int i);

    void displayHeap();

    int insert(CMissionMangalyaan);
    CMissionMangalyaan deleteElt();

    int search(int);
    int decreaseKeyByValue(int missionId, int v);
    int increaseKeyByValue(int missionId, int v);

    int decreaseKeyWithValue(int oldid, int newid);
    int increaseKeyWithValue(int oldid, int newid);

    int buildHeap(CMissionMangalyaan arr[], int n);
    void heapSort();
};
