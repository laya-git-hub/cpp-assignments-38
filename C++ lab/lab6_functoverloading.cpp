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
    Pet(int id, string n, string a, int ag, string g) {
        pet_id = id;
        name = n;
        animal = a;
        age = ag;
        gender = g;
    }

    void putdata() 
    {
        cout << "\n--- Pet Details ---" << endl;
        cout << "Pet ID: " << pet_id << endl;
        cout << "Name: " << name << endl;
        cout << "Animal Type: " << animal << endl;
        cout << "Age: " << age << " years" << endl;
        cout << "Gender: " << gender << endl;
    }

    bool search(string n) {
        return (name == n);
    }

    bool search(int a) {
        return (age == a);
    }
};

int main()
{
    Pet pet1(101, "Tommy", "Dog", 2, "Male");
    Pet pet2(102, "Whiskers", "Cat", 4, "Female");

    cout << "\n--- All Pets ---";
    pet1.putdata();
    pet2.putdata();

    cout << "\nSearching for pet with name 'Tommy'...\n";
    if (pet1.search("Tommy")) pet1.putdata();
    if (pet2.search("Tommy")) pet2.putdata();

    cout << "\nSearching for pets aged 2...\n";
    if (pet1.search(2)) pet1.putdata();
    if (pet2.search(2)) pet2.putdata();

    return 0;
}
