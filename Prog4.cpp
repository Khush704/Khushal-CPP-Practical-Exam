#include <iostream>
using namespace std;

class Animal
{
private:
    string name;

public:
    void setName(string n)
    {
        name = n;
    }
    string getName() 
    { 
        return name; 
    }

    virtual void displayDetails()
    {
        cout << "Animal: " << name << endl;
    }
};

class Dog : public Animal
{
public:
    void displayDetails() override
    {
        cout << "This is a dog." << endl;
        cout << "Sound is cool" << endl;
        cout << "Dogs are loyal" << endl
             << endl;
    }
};

class Cat : public Animal
{
public:
    void displayDetails() override
    {
        cout << "This is a cat." << endl;
        cout << "Nice voice" << endl;
        cout << "Cats are cute" << endl
             << endl;
    }
};

int main()
{
    Dog d;
    d.setName("Dog");

    Cat c;
    c.setName("Cat");

    Animal *animals[2];

    animals[0] = &d;
    animals[1] = &c;

    cout << "Animal details"<<endl;
    for (int i = 0; i < 2; i++)
    {
        animals[i]->displayDetails();
    }

    return 0;
}
