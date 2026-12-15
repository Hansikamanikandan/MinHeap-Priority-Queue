
#include "head.h"

int main()
{
    int choice, res, h;

    cout << "\nEnter the height: ";
    cin >> h;

    PQMinHeap pq(h);

    do
    {
        cout << "\n\n\t---PRIORITY QUEUE OPERATIONS---";
        cout << "\n1. IsFull";
        cout << "\n2. IsEmpty";
        cout << "\n3. Insert";
        cout << "\n4. Delete Minimum";
        cout << "\n5. Find Minimum";
        cout << "\n6. Search";
        cout << "\n7. Decrease Key By Value";
        cout << "\n8. Increase Key By Value";
        cout << "\n9. Decrease Key With Value";
        cout << "\n10. Increase Key With Value";
        cout << "\n11. Build Heap";
        cout << "\n12. Display Heap";
        cout << "\n13. Heap Sort";
        cout << "\n14. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                if (pq.IsFull())
                    cout << "\nPriority Queue is Full...\n";
                else
                    cout << "\nPriority Queue is not Full...\n";
                break;

            case 2:
                if (pq.IsEmpty())
                    cout << "\nPriority Queue is Empty...\n";
                else
                    cout << "\nPriority Queue is not Empty...\n";
                break;

            case 3:
            {
                CMissionMangalyaan mission;

                mission.get();

                res = pq.insert(mission);

                if (res == 1)
                    cout << "\nMission inserted successfully..\n";
                else if (res == -1)
                    cout << "\nPriority Queue is Full...\n";

                break;
            }

            case 4:
            {
                CMissionMangalyaan mission;

                mission = pq.deleteElt();

                if (mission.getMissionId() == -999)
                {
                    cout << "\nPriority Queue is Empty...\n";
                }
                else
                {
                    cout << "\nDELETED MISSION...\n";
                    cout << "---------------------------------------------\n";
                    cout << "MISSION ID\tNAME\tLAUNCH YEAR\tFUEL CAPACITY\n";
                    cout << "---------------------------------------------\n";

                    mission.display();

                    cout << "\n---------------------------------------------\n";
                }

                break;
            }

            case 5:
            {
                CMissionMangalyaan mission;

                mission = pq.FindMin();

                if (mission.getMissionId() == -999)
                {
                    cout << "\nPriority Queue is Empty...\n";
                }
                else
                {
                    cout << "\nMINIMUM MISSION...\n";
                    cout << "---------------------------------------------\n";
                    cout << "MISSION ID\tNAME\tLAUNCH YEAR\tFUEL CAPACITY\n";
                    cout << "---------------------------------------------\n";

                    mission.display();

                    cout << "\n---------------------------------------------\n";
                }

                break;
            }

            case 6:
            {
                int id;

                cout << "\nEnter Mission ID to search: ";
                cin >> id;

                res = pq.search(id);

                if (res == -1)
                    cout << "\nMission not found...\n";
                else
                    cout << "\nMission found at heap position: "
                         << res << "\n";

                break;
            }

            case 7:
            {
                int id, v;

                cout << "\nEnter Mission ID: ";
                cin >> id;

                cout << "Enter value to decrease: ";
                cin >> v;

                res = pq.decreaseKeyByValue(id, v);

                if (res == 1)
                    cout << "\nKey decreased successfully..\n";
                else if (res == -1)
                    cout << "\nMission ID not found...\n";

                break;
            }

            case 8:
            {
                int id, v;

                cout << "\nEnter Mission ID: ";
                cin >> id;

                cout << "Enter value to increase: ";
                cin >> v;

                res = pq.increaseKeyByValue(id, v);

                if (res == 1)
                    cout << "\nKey increased successfully..\n";
                else if (res == -1)
                    cout << "\nMission ID not found...\n";

                break;
            }

            case 9:
            {
                int oldid, newid;

                cout << "\nEnter old Mission ID: ";
                cin >> oldid;

                cout << "\nEnter new Mission ID: ";
                cin >> newid;

                res = pq.decreaseKeyWithValue(oldid, newid);

                if (res == 1)
                    cout << "\nKey decreased successfully..\n";
                else if (res == -1)
                    cout << "\nNew ID should be less than old ID...\n";
                else if (res == -2)
                    cout << "\nMission ID not found...\n";

                break;
            }

            case 10:
            {
                int oldid, newid;

                cout << "\nEnter old Mission ID: ";
                cin >> oldid;

                cout << "\nEnter new Mission ID: ";
                cin >> newid;

                res = pq.increaseKeyWithValue(oldid, newid);

                if (res == 1)
                    cout << "\nKey increased successfully..\n";
                else if (res == -1)
                    cout << "\nNew ID should be greater than old ID...\n";
                else if (res == -2)
                    cout << "\nMission ID not found...\n";

                break;
            }

            case 11:
            {
                int n;

                cout << "\nEnter number of missions: ";
                cin >> n;

                if (n < 0)
                {
                    cout << "\nInvalid number of missions...\n";
                    break;
                }

                CMissionMangalyaan *arr = new CMissionMangalyaan[n];

                for (int i = 0; i < n; i++)
                {
                    cout << "\nEnter details of Mission "
                         << i + 1 << ":\n";

                    arr[i].get();
                }

                res = pq.buildHeap(arr, n);

                if (res == 1)
                    cout << "\nHeap built successfully..\n";
                else if (res == -1)
                    cout << "\nNumber of missions exceeds capacity...\n";

                delete[] arr;

                break;
            }

            case 12:
            {
                if (pq.IsEmpty())
                {
                    cout << "\nPriority Queue is Empty...\n";
                }
                else
                {
                    cout << "\nPRIORITY QUEUE..\n";
                    cout << "---------------------------------------------\n";
                    cout << "MISSION ID\tNAME\tLAUNCH YEAR\tFUEL CAPACITY\n";
                    cout << "---------------------------------------------\n";

                    pq.displayHeap();

                    cout << "---------------------------------------------\n";
                }

                break;
            }

            case 13:
            {
                if (pq.IsEmpty())
                {
                    cout << "\nPriority Queue is Empty...\n";
                }
                else
                {
                    pq.heapSort();
                }

                break;
            }

            /*case 14:
            {
                int id, year;
                string name;
                float fuel;

                cout << "\nEnter Mission ID: ";
                cin >> id;

                cout << "Enter Mission Name: ";
                cin >> name;

                cout << "Enter Launch Year: ";
                cin >> year;

                cout << "Enter Fuel Capacity: ";
                cin >> fuel;

                CMissionMangalyaan mission(id, name, year, fuel);

                res = pq.insert(mission);

                if (res == 1)
                    cout << "\nMission created and inserted successfully..\n";
                else if (res == -1)
                    cout << "\nMission could not be inserted. Priority Queue is Full...\n";

                break;
            }*/

            case 14:
                cout << "\nExiting the program...\n";
                break;

            default:
                cout << "\nInvalid choice..\n";
        }

    } while (choice != 15);

    return 0;
}
