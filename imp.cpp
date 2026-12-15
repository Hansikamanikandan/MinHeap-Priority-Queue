
#include "head.h"

CMissionMangalyaan::CMissionMangalyaan()
{
    missionId = -999;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

CMissionMangalyaan::CMissionMangalyaan(
    int id, string name, int year, float fuel)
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
    cout << "Enter Mission ID : ";
    cin >> missionId;

    cout << "Enter Mission Name : ";
    cin >> missionName;

    cout << "Enter Launch Year : ";
    cin >> launchYear;

    cout << "Enter Fuel Capacity : ";
    cin >> fuelCapacity;
}

void CMissionMangalyaan::display()
{
    cout << missionId << "\t\t" << missionName << "\t"
         << launchYear << "\t" << fuelCapacity;
}

int CMissionMangalyaan::getMissionId()
{
    return missionId;
}

PQMinHeap::PQMinHeap(int h)
{
    capacity = pow(2, h + 1);
    heap = new CMissionMangalyaan[capacity + 1];
    heapsize = 0;
}

PQMinHeap::~PQMinHeap()
{
    delete[] heap;
    capacity = 0;
    heapsize = 0;
}

bool PQMinHeap::IsFull()
{
    return (heapsize == capacity);
}

bool PQMinHeap::IsEmpty()
{
    return (heapsize == 0);
}

CMissionMangalyaan PQMinHeap::FindMin()
{
    if (IsEmpty())
        return CMissionMangalyaan();

    return heap[1];
}

void PQMinHeap::displayHeap()
{
    for (int i = 1; i <= heapsize; i++)
    {
        heap[i].display();
        cout << endl;
    }
}

void PQMinHeap::percolateUp(int i)
{
    cout << "\nPercolate Up occurred...";
    while (i > 1 && heap[i].missionId < heap[i/2].missionId)
    {
        CMissionMangalyaan temp = heap[i];
        heap[i] = heap[i / 2];
        heap[i / 2] = temp;

        i = i / 2;
    }
}

void PQMinHeap::percolateDown(int i)
{
    cout << "\nPercolate Down occurred...";
    while (2 * i <= heapsize)
    {
        int child = 2 * i;

        if (child != heapsize &&
            heap[child + 1].missionId < heap[child].missionId)
        {
            child++;
        }

        if (heap[i].missionId > heap[child].missionId)
        {
            CMissionMangalyaan temp = heap[i];
            heap[i] = heap[child];
            heap[child] = temp;

            i = child;
        }
        else
        {
            break;
        }
    }
}

int PQMinHeap::insert(CMissionMangalyaan mission)
{
    if (IsFull())
    {
        return -1;
    }

    heapsize++;
    heap[heapsize] = mission;

    percolateUp(heapsize);

    return 1;
}

CMissionMangalyaan PQMinHeap::deleteElt()
{
    if (IsEmpty())
    {
        return CMissionMangalyaan();
    }

    CMissionMangalyaan deleteElement = heap[1];

    heap[1] = heap[heapsize];
    heapsize--;

    if (heapsize > 0)
        percolateDown(1);

    return deleteElement;
}

int PQMinHeap::search(int missionId)
{
    for (int i = 1; i <= heapsize; i++)
    {
        if (heap[i].missionId == missionId)
        {
            return i;
        }
    }

    return -1;
}

int PQMinHeap::decreaseKeyByValue(int missionId, int v)
{
    int i = search(missionId);

    if (i == -1)
    {
        return -1;
    }

    heap[i].missionId = heap[i].missionId - v;

    percolateUp(i);

    return 1;
}

int PQMinHeap::increaseKeyByValue(int missionId, int v)
{
    int i = search(missionId);

    if (i == -1)
    {
        return -1;
    }

    heap[i].missionId = heap[i].missionId + v;

    percolateDown(i);

    return 1;
}

int PQMinHeap::decreaseKeyWithValue(int oldid, int newid)
{
    if (newid > oldid)
    {
        return -1;
    }

    int i = search(oldid);

    if (i == -1)
    {
        return -2;
    }

    heap[i].missionId = newid;

    percolateUp(i);

    return 1;
}

int PQMinHeap::increaseKeyWithValue(int oldid, int newid)
{
    if (newid < oldid)
    {
        return -1;
    }

    int i = search(oldid);

    if (i == -1)
    {
        return -2;
    }

    heap[i].missionId = newid;

    percolateDown(i);

    return 1;
}

int PQMinHeap::buildHeap(CMissionMangalyaan arr[], int n)
{
    if (n > capacity)
    {
        return -1;
    }

    heapsize = n;

    for (int i = 1; i <= heapsize; i++)
    {
        heap[i] = arr[i - 1];
    }

    for (int i = heapsize / 2; i >= 1; i--)
    {
        percolateDown(i);
    }

    return 1;
}

void PQMinHeap::heapSort()
{
    int n = heapsize;
    CMissionMangalyaan *temp = new CMissionMangalyaan[n];

    for (int i = 0; i < n; i++)
    {
        temp[i] = deleteElt();
    }

    cout << "ASCENDING ORDER...\n";
    cout << "---------------------------------------------\n";
    cout << "MISSION ID\tNAME\tLAUNCH YEAR\tFUEL CAPACITY\n";
    cout << "---------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        temp[i].display();
        cout << endl;
    }

    cout << "---------------------------------------------\n";

    cout << "DESCENDING ORDER...\n";
    cout << "---------------------------------------------\n";
    cout << "MISSION ID\tNAME\tLAUNCH YEAR\tFUEL CAPACITY\n";
    cout << "---------------------------------------------\n";

    for (int i = n - 1; i >= 0; i--)
    {
        temp[i].display();
        cout << endl;
    }

    cout << "---------------------------------------------\n";

    delete[] temp;
}

