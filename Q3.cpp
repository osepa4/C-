#include <iostream>
#include <string>
using namespace std;

int main()
{
    int age;
    int level;
    int targets;
    int time;
    int credits;
    int choice;
    int totalcredits = 0;
    int targettime;
    int excellent = 0;
    int failed = 0;
    int completed = 0;
    int totaltargets = 0;
    int creditsEarned = 0;
    int creditsSpent = 0;

    int helmets = 0;
    int oxygen = 0;
    int jetpacks = 0;

    double averagehits = 0;
    double averagetime = 0;

    string rank;
    string result;
    string answer;
    string name;
    string astronautID;
    string difficulty;

    cout << "Enter astronaut name: ";
    cin >> name;

    cout << "Enter astronaut ID: ";
    cin >> astronautID;

    cout << "Enter age: ";
    cin >> age;

    cout << "Choose difficulty (1 = Beginner, 2 = Intermediate, 3 = Advanced): ";
    cin >> level;

    if (level == 1)
    {
        difficulty = "Beginner";
        targettime = 90;
    }
    else if (level == 2)
    {
        difficulty = "Intermediate";
        targettime = 60;
    }
    else
    {
        difficulty = "Advanced";
        targettime = 45;
    }

    for (int i = 1; i <= 5; i++)
    {
        cout << "\nChallenge " << i << endl;

        cout << "Enter targets hit (0-10): ";
        cin >> targets;

        while (targets < 0 || targets > 10)
        {
            cout << "Invalid. Enter targets (0-10): ";
            cin >> targets;
        }

        cout << "Enter completion time (1-120 seconds): ";
        cin >> time;

        while (time < 1 || time > 120)
        {
            cout << "Invalid. Enter time (1-120): ";
            cin >> time;
        }

        completed++;
        totaltargets += targets;
        averagehits += targets / 5.0;
        averagetime += time / 5.0;

        result = "";

        if (targets >= 8 && time <= targettime)
        {
            result = "Excellent";
            credits = 30;
            excellent++;
        }
        else if (targets >= 5)
        {
            result = "Good";
            credits = 20;
        }
        else if (targets >= 1)
        {
            result = "Satisfactory";
            credits = 10;
        }
        else
        {
            result = "Failed";
            credits = 0;
            failed++;
        }

        totalcredits += credits;
        creditsEarned += credits;

        cout << "Result: " << result << endl;
        cout << "Credits earned: " << credits << endl;
    }

    if (totalcredits >= 80 && excellent >= 2 && failed == 0)
    {
        rank = "Lieutenant";
    }
    else if (totalcredits >= 60)
    {
        rank = "Cadet";
    }
    else if (totalcredits >= 40)
    {
        rank = "Trainee";
    }
    else
    {
        rank = "Rookie";
    }

    cout << "\nAstronaut Rank: " << rank << endl;

    if (totalcredits >= 80 && excellent >= 2 && failed == 0)
    {
        cout << "Mission Status: Qualified" << endl;
    }
    else
    {
        cout << "Mission Status: Not qualified" << endl;
    }

    while (true)
    {
        cout << "\n========== REWARD STORE ==========" << endl;
        cout << "Available credits: " << totalcredits << endl;
        cout << "1. Advanced Space Helmet (25 credits)" << endl;
        cout << "2. Oxygen Supply Upgrade (40 credits)" << endl;
        cout << "3. Personal Jetpack (60 credits)" << endl;
        cout << "0. Exit store" << endl;
        cout << "Choose an item: ";
        cin >> choice;

        if (choice == 0)
        {
            break;
        }
        else if (choice == 1)
        {
            if (totalcredits >= 25)
            {
                totalcredits -= 25;
                creditsSpent += 25;
                helmets++;
                cout << "Advanced Space Helmet purchased!" << endl;
            }
            else
            {
                cout << "Additional credits required: " << 25 - totalcredits << endl;
            }
        }
        else if (choice == 2)
        {
            if (totalcredits >= 40)
            {
                totalcredits -= 40;
                creditsSpent += 40;
                oxygen++;
                cout << "Oxygen Supply Upgrade purchased!" << endl;
            }
            else
            {
                cout << "Additional credits required: " << 40 - totalcredits << endl;
            }
        }
        else if (choice == 3)
        {
            if (totalcredits >= 60)
            {
                totalcredits -= 60;
                creditsSpent += 60;
                jetpacks++;
                cout << "Personal Jetpack purchased!" << endl;
            }
            else
            {
                cout << "Additional credits required: " << 60 - totalcredits << endl;
            }
        }
        else
        {
            cout << "Invalid choice. Try again." << endl;
        }
    }

    cout << "\n==========================================" << endl;
    cout << "       INTERNATIONAL SPACE ACADEMY" << endl;
    cout << "              FINAL REPORT" << endl;
    cout << "==========================================" << endl;

    cout << "Astronaut Name: " << name << endl;
    cout << "Astronaut ID: " << astronautID << endl;
    cout << "Age: " << age << endl;
    cout << "Difficulty: " << difficulty << endl;

    cout << "Training Challenges Completed: " << completed << endl;
    cout << "Total Targets Hit: " << totaltargets << endl;
    cout << "Average Targets Hit: " << averagehits << endl;
    cout << "Total Completion Time: " << averagetime * 5 << " seconds" << endl;
    cout << "Average Completion Time: " << averagetime << " seconds" << endl;

    cout << "Excellent Challenges: " << excellent << endl;
    cout << "Failed Challenges: " << failed << endl;
    cout << "Astronaut Rank: " << rank << endl;

    if (totalcredits + creditsSpent >= 80 && excellent >= 2 && failed == 0)
    {
        cout << "Mission Status: Qualified" << endl;
    }
    else
    {
        cout << "Mission Status: Not qualified" << endl;
    }

    cout << "------------- PURCHASE SUMMARY -----------" << endl;
    cout << "Advanced Space Helmets: " << helmets << endl;
    cout << "Oxygen Supply Upgrades: " << oxygen << endl;
    cout << "Personal Jetpacks: " << jetpacks << endl;
    cout << "Total Credits Earned: " << creditsEarned << endl;
    cout << "Total Credits Spent: " << creditsSpent << endl;
    cout << "Remaining Credits: " << totalcredits << endl;

    cout << "==========================================" << endl;
    cout << "     TRAINING COMPLETED SUCCESSFULLY" << endl;
    cout << "==========================================" << endl;

    return 0;
}
