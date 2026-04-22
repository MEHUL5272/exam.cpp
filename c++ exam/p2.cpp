//q2. Define a class `BankAccount` with private attributes `accountNumber`, `balance`, and `ownerName`. Encapsulate these attributes using appropriate access specifiers. Implement public 
// member functions to credit, debit, and display the balance. Demonstrate encapsulation by interacting with the class through its member functions.

#include <iostream>
using namespace std;

class BankAccount
{
    private:
        int accountnumber;
        int balance;
        string ownername;
    
    public:
        void setdata(int an, int b, string on)
        {
            accountnumber = an;
            balance = b;
            ownername = on;
        }
        
    void credit(int amount) 
    {
        balance += amount;
    }

    void debit(int amount) 
    {
        if (amount <= balance)
        {
            balance -= amount;
        }
        else
        {
            cout << "Insufficient balance!" << endl;
        }
    }    
    
    void display()
    {
        cout <<"====Account Details===="<<endl;
        cout <<" AccountNumber:- " << accountnumber << endl;
        cout <<" Balancel:- " << balance << endl;
        cout <<" OwnerName:- " << ownername << endl;
        cout <<endl;
    }
};
int main() 
{
    BankAccount b;
    b.setdata(101, 5000, "Mehul");

    b.credit(2000);
    b.debit(1500);

    b.display();
    return 0;
}
