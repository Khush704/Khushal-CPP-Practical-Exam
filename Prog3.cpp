#include <iostream>

using namespace std;

class Animal
{
private:
    string name;
    string sound;

public:
    void setName(string n)
    {
        name = n;
    }

    void setSound(string s)
    {
        sound = s;
    }

    string getName()
    {
        return name;
    }

    string getSound()
    {
        return sound;
    }

    void makeSound()
    {
        cout << name << " says: " << sound << endl;
    }
};

class Dog : public Animal
{
public:
    void produceSound()
    {
        setSound("sound");
        makeSound(); 
    }
};

class Cat : public Animal
{
public:
    void produceSound()
    {
        setSound("sound");
        makeSound(); 
    }
};

int main()
{
    Dog d;
    d.setName("Dog");
    d.produceSound();

    Cat c;
    c.setName("cat");
    c.produceSound();

    return 0;
}
