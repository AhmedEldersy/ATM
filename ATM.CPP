#include<iostream>
#include<string>

using namespace std;

string userIDs[5] = {
    "1001", "1002", "1003", "1004", "10005"
};
string passwords[5] = {
    "1234", "0000", "1212", "2222", "5678"
};
double balance[5] = {
    5000, 6000, 8000, 10000, 7000
};

int login() {
    string enteredID, enteredPassword;
    cout << "Enter Your ID: ";
    cin >> enteredID;

    cout << "Enter Password: ";
    cin >> enteredPassword;

    for (int i = 0; i < 5; i++) {
        if (enteredID == userIDs[i]) {
            if (enteredPassword == passwords[i]) {
                cout << "\nLogin Successful\n";
                return i;
            } else {
                cout << "\nIncorrect Password\n";
                return -1;
            }
        }
    }

    cout << "\nInvalid ID\n";
    return -1;
}

    void checkBalance(int userIndex) {
        cout << "\nYour Current Balance: "<< balance[userIndex]<< endl;
        };
    
    void deposit (int userIndex) {
        double amount;
        cout << "\nEnter Amount: ";
        cin >> amount;

        if (amount > 0) {
            balance [userIndex] += amount;
            cout << "\n Deposit Successful]\n";
            cout << "New Balance: "<< balance[userIndex]<<endl;
        }
        else {
            cout <<"\nInvalied Amount\n";
        }
    };

    void withdraw (int userIndex){
        double amount;

        cout<< "Enter Amount To Withdraw: ";
        cin>> amount;

        if(amount <=0) {
            cout<< "\n Invalied Amount\n";
        }
        else if (amount > balance[userIndex]) {
            cout<< "\n Insuffient Balance\n";
        }
        else {
            balance[userIndex] -=amount;   
            cout << "\nwithrdawal successful\n";
            cout << "New Balance: "<< balance[userIndex]<<endl;     
        }
    };

    void changePassword(int usrIndex) {
       string oldPassword, newPassword, confirmPassword;
       cout << "\nEnter Old Password: ";
       cin>> oldPassword;

       if (oldPassword== passwords[usrIndex]) {
        cout<< "Enter New Password: ";
        cin>> newPassword;

        cout << "Confirm Password: ";
        cin >> confirmPassword;
        if (newPassword == confirmPassword ) {
            if (newPassword !=oldPassword) {
                passwords[usrIndex]=newPassword;
                cout<<"\npassword Change";
            }
            else {
                cout<< "\n New Pssword Must Be different\n";
            }
        }
        else {
            cout << "\n Password Does Not Match\n";
        }
       }
       else {
        cout << "\nIncorrect Old Password\n";
       }
    }

    void displayMenu(int userIndex){
        int choice;

        while (true)
        {
            cout <<"\n----------------------";
            cout << "   ATM\n ";
            cout << "-----------------------\n";
            cout << "Welcome User: "<< userIDs[userIndex]<< endl;
            cout << "\n1. Check Balance";
            cout << "\n2. Deposit";
            cout << "\n3. Withdraw";
            cout << "\n4. Change Password";
            cout << "\n5. Logout";
            cout << "\n6. Exit";
            cout << "\n\nEnter Your Choice: ";

            cin >> choice;

            if (choice == 1) {
                checkBalance(userIndex);
            }
            else if (choice == 2) {
                deposit(userIndex);
            }
            else if (choice == 3) {
                withdraw(userIndex);
            }
            else if (choice == 4) {
                changePassword(userIndex);
            }
            else if (choice == 5) {
            cout << "\nLogged Out Successfully!\n";
            break; 
            }
            else if (choice ==6) {
            cout << "\nThank You For Using Our ATM!\n";
            exit(0);
            }
            else {
                cout << "\n Invalied Choice, please try Again\n";
            }

        }
   
    }


   int main() {

    while (true) {

        cout << "\n================================\n";
        cout << "          ATM LOGIN\n";
        cout << "================================\n";

        int currentUser = login();

        if (currentUser == -1) {
            cout << "\nATM System Closed.\n";
            break;
        }

        displayMenu(currentUser);
    }

    return 0;
}