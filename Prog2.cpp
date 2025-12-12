#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    string name;
    int age;
    string address;

public:
    Person(string n, int a, string addr)
    {
        name = n;
        age = a;
        address = addr;
    }

    void setName(string n)
    {
        name = n;
    }
    void setAge(int a)
    {
        age = a;
    }
    void setAddress(string addr)
    {
        address = addr;
    }

    string getName()
    {
        return name;
    }
    int getAge()
    {
        return age;
    }
    string getAddress()
    {
        return address;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
        cout << "--" << endl;
    }
};

int main()
{
    int N;
    cout << "Enter number of persons: ";
    cin >> N;

    return 0;
}
