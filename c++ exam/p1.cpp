//q1. Create a class `Laptop` with private attributes `name`, `price`, `processor`, and a parameterized constructor. Demonstrate the instantiation of objects using this constructor.

#include <iostream>
using namespace std;

class Laptop
{
    private:
        string name;
        int price;
        string processor;
    
    public:
        Laptop(string n, int p, string pr)
        {
            name = n;
            price = p;
            processor = pr;
        }
    
    void display()
    {
        cout <<"====Laptop Details===="<<endl;
        cout <<" Name:- " << name << endl;
        cout <<" Price:- " << price << endl;
        cout <<" Processor:- " << processor << endl;
        cout <<endl;
    }
};
int main() 
{
    Laptop l[3] = 
    {
        Laptop("Lenovo", 60000, "i5"),
        Laptop("Dell", 80000, "i7"),
        Laptop("Asus", 100000, "Ryzen 9")
    };
   for(int i = 0; i < 3; i++)
    {
        l[i].display();
    }
    return 0;
}
