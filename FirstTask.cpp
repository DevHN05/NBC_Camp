#include <iostream>
using namespace std;

void setPotion(int count, int* p_hpPotion, int* p_mpPotion) {
    *p_hpPotion = count;
    *p_mpPotion = count;
}

int main()
{
    string partition = "\n--------------------------------------------------\n";
    string menu = "1. HP up / 2. MP up / 3. STR up / 4. DEF up / 5. Current Stat / 6. Level up / 0. Exit";
    
    int stat[4] = { 0 };
    int menuNum = 0;
    int hpPotion = 0;
    int mpPotion = 0;
    int level = 1;
    
    while (1) {
        cout << "Type your HP and MP: ";
        cin >> stat[0] >> stat[1];

        if (stat[0] <= 50 && stat[1] <= 50) {
            cout << "HP and MP must be bigger than 50!" << endl;
            cout << partition << endl;
        }
        else {
            break;
        }
    }

    while (1) {
        cout << "Type your STR and DEF: ";
        cin >> stat[2] >> stat[3];

        if (stat[2] <= 0 && stat[3] <= 0) {
            cout << "STR and DEF must be bigger than 0!" << endl;
            cout << partition << endl;
        }
        else {
            break;
        }
    }

    setPotion(5, &hpPotion, &mpPotion);
    cout << "You have 5 HP potion, 5 MP potion now." << endl;

    while (1) {
        cout << partition << endl;
        cout << ":: STAT Managing System ::" << endl;
        cout << menu << endl;
        cout << "Type menu's number: ";
        cin >> menuNum;

        if (menuNum < 0 && 6 < menuNum) {
            cout << "Choose the number between 0 and 6!" << endl;
        }
        else if (menuNum == 0) {
            cout << partition << endl;
            cout << "System now offline." << endl;
            break;
        }
        else {
            switch (menuNum) {
            case 1:
                cout << "\nYou chose '1. HP up'." << endl;
                stat[0] += 20;
                hpPotion -= 1;
                cout << "You have " << stat[0] << " HP, " << hpPotion << "HP potion now!" << endl;
                break;
            case 2:
                cout << "\nYou chose '2. MP up'." << endl;
                stat[1] += 20;
                mpPotion -= 1;
                cout << "You have " << stat[1] << " MP, " << mpPotion << "MP potion now!" << endl;
                break;
            case 3:
                cout << "\nYou chose '3. STR up'." << endl;
                stat[2] *= 2;
                cout << "You have " << stat[2] << " STR now!" << endl;
                break;
            case 4:
                cout << "\nYou chose '4. DEF up'." << endl;
                stat[3] *= 2;
                cout << "You have " << stat[3] << " DEF now!" << endl;
                break;
            case 5:
                cout << "\nYour current level: " << level << endl;
                cout << "Your current stat: " << stat[0] << " HP, " << stat[1] << " MP, " << stat[2] << " STR, " << stat[3] << " DEF" << endl;
                cout << "Left potion: " << hpPotion << " HP potion(s), " << mpPotion << " MP potion(s)" << endl;
                break;
            case 6:
                level += 1;
                cout << "Level Up! Your current level: " << level << endl;
                hpPotion += 1;
                mpPotion += 1;
                break;
            }
        }
    }

    return 0;
}