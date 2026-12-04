#include<iostream>
#include"Teacher.h"
using namespace std;
void main()
{
    int menu;
    cout << "1. Teacher, 2. Student, 3.Staff, 4.Subject, 5. Score. 0.Quite";
    cin >> menu;
    while (menu != 0)
    {
        switch (menu)
        {
        case 1:
            int menu_teacher;
            cout << "Menu: 1.Add New teacher, 2. Display info, 3. Delete, 4. Exit";
            cin >> menu_teacher;
            while (menu_teacher != 4)
            {
                switch (menu_teacher)
                {
                case 1:
                    add_teacher();
                    break;
                case 2:
                    display_teacher();
                    break;
                }
            }
            break;
        case 2:

            break;

        }
    }
}
