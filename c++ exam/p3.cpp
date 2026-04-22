// q3. Define a base class `Shape` with private attributes `color` and `area`. Implement public methods for setting and getting these attributes. Derive two classes, `Circle` and 
// `Rectangle`, from the `Shape` class. Implement methods to calculate the area specific to each shape. Demonstrate abstraction by calling the area calculation methods for both `Circle` 
// and `Rectangle`.
// q4. Extend the `Shape` hierarchy from Question 3 to include a virtual function `displayDetails()`. Implement the `displayDetails()` function in each derived class to print information 
// specific to the shape. Create an array of `Shape` pointers, pointing to objects of different shapes. Demonstrate polymorphism by calling the `displayDetails()` function for each object.

#include <iostream>
using namespace std;

class Shape
{
    private:
        string color;
        float area;
        
    public:
    //setter
    void setColor(string c)
    {
        color = c;
    }
    void setarea(float a)
    {
        area = a;
    }
    //getter
    string getColor()
    {
        return color;
    }
    float getArea()
    {
        return area;
    }
    //virtual
    virtual void displayDetails()
    {
        cout << "Shape" <<endl;
    }
    virtual void calculatearea() = 0;
};
class Cricle : public Shape
{
    private:
        float radius;
        
    public:
        Cricle(float r, string c)
        {
            radius = r;
            setColor(c);
        }
        void calculatearea()
        {
            float a = 3.14 * radius * radius;
            setarea(a);
        }
        void displayDetails()
        {
            cout << "--- Circle ---" << endl;
            cout << "Color:- " << getColor() << endl;
            cout << "Radius:- " << radius << endl;
            cout << "Area:- " << getArea() << endl;
        }
};
class rectangle : public Shape
{
    private:
        float lenght,width;
        
    public:
        rectangle(float l, float w, string c)
        {
            lenght = l;
            width = w;
            setColor(c);
        }
        
         void calculatearea()
         {
            float a = lenght * width;
            setarea(a);
         }
         void displayDetails()
        {
            cout << "--- Rectangle ---" << endl;
            cout << "Color:- " << getColor() << endl;
            cout << "Length:- " << lenght << endl;
            cout << "Width:- " << width << endl;
            cout << "Area-: " << getArea() << endl;
        }
};
int main()
{
    Shape* sh[2];
    
    sh[0] = new Cricle(5, "Red");
    sh[1] = new rectangle(4, 6, "Blue");
    
    for(int i = 0; i < 2; i++)
    {
        sh[i]->calculatearea();
        sh[i]->displayDetails();
    }
    
    return 0;
}
