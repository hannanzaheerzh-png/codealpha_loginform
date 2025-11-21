#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class usersystem
{
private:
    string username;
    string password;
    string filename = "file.txt";

public:
    void registerUser()
    {
        cout << "\n----Registeration----" << endl;
        cout << " Enter username " << endl;
        cin >> username;
        cout << " Enter password " << endl;
        cin >> password;
        ifstream checkfile("file.txt");
        string u, p;
        int found = 0;
        while (checkfile >> u >> p)
        {
            if (u == username)
            {
                found = 1;
                break;
            }
        }
        checkfile.close();
        if (found == 1)
        {
            cout << " User already exist" << endl;
        }
        else
        {
            ofstream file("file.txt", ios::app);
            file << username << "\t" << password << endl;
            file.close();
            cout << " Registration successful !" << endl;
        }
    }
    void loginUser()
    {
        cout << "\n----Login----" << endl;
        string inputUser, inputPass;
        cout << " Enter username " << endl;
        cin >> inputUser;
        cout << " Enter password " << endl;
        cin >> inputPass;
        ifstream file("file.txt");
        string u, p;
        int loginSuccess = 0;
        while (file >> u >> p)
        {
            if (u == inputUser && p == inputPass)
            {
                loginSuccess = 1;
                break;
            }
        }
        file.close();

        if(loginSuccess == 1)
        cout <<" Login successfully!" <<inputUser <<endl;
        else 
        cout <<" invalid username or password! " <<endl;
    }
};

int main () {
    usersystem system;
    int choice;
     do {
        cout << "\n==========================";
        cout << "  Login & Registration App" <<endl;
        cout << "==========================" <<endl;
        cout << "\n1. Register\n2. Login\n3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
            system.registerUser();
        else if (choice == 2)
            system.loginUser();
        else if (choice == 3)
            cout <<" Exiting... Goodbye!" <<endl;
        else
            cout <<" Invalid choice. Try again" <<endl;

    } while (choice != 3);

    return 0;
}