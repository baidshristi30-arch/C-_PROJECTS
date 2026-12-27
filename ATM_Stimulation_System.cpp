
#include<iostream>
using namespace std;

int main()
{
    int choice;
    float bal= 10000;
    float amt;

    do
    {
        cout << "WELCOME TO  OUR ATM";

        cout << "1. Check Account Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Display Remaining Balance" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Your Current Balance: Rs. " << bal << endl;
                break;

            case 2:
                cout << "Enter amount to deposit: Rs. ";
                cin >> amt;

                if(amt > 0)
                {
                    bal = bal + amt;

                    cout << "Amount deposited successfully!" << endl;
                    cout << "Updated Balance: Rs. " << bal << endl;
                }
                else
                {
                    cout << "Invalid deposit amount!" << endl;
                }
                break;

            case 3:
                cout << "Enter the amount to withdraw: Rs. ";
                cin >> amt;

                if(amt <= 0)
                {
                    cout << "Invalid withdrawal amount!" << endl;
                }
                else if(amt > bal)
                {
                    cout << "Sorry! Insufficient Balance!" << endl;
                }
                else
                {
                    bal = bal - amt;

                    cout << "Please collect your cash." << endl;
                    cout << "Remaining Balance: Rs. " << bal << endl;
                }
                break;

            case 4:
                cout << "Your Remaining Balance: Rs. " << bal << endl;
                break;

            case 5:
                cout << "Thank you for using our ATM!" << endl;
                cout << "Have a nice day!" << endl;
                cout<<"We are always open up for you!!"<<endl;
                break;

            default:
                cout << "Invalid choice! Please select between 1 and 5." << endl;
        }

    } while(choice != 5);

    return 0;
}
