#include <iostream>
using namespace std;

class Pet
{
private:
    int pet_id;
    string name;
    string animal;
    int age;
    string gender;

public:
    void getdata(int id, string n, string a = "Dog", int ag = 1, string g = "Unknown")
    {
        pet_id = id;
        name = n;
        animal = a;
        age = ag;
        gender = g;
    }

    void putdata()
    {
        cout << "\n PET DETAILS" << endl;
        cout << "Pet ID: " << pet_id << endl;
        cout << "Name: " << name << endl;
        cout << "Animal Type: " << animal << endl;
        cout << "Age: " << age << " years" << endl;
        cout << "Gender: " << gender << endl;

        if (age > 3)
            cout << "Status: Senior Pet" << endl;
        else
            cout << "Status: Young Pet" << endl;
    }
};

int main()
{
    Pet pet1, pet2, pet3;

    pet1.getdata(101, "Max");
    pet2.getdata(102, "Bella", "Cat");
    pet3.getdata(103, "Kitty", "Rabbit", 2, "Female");

    pet1.putdata();
    pet2.putdata();
    pet3.putdata();

    return 0;
}