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
    void getdata() 
    {
        cout << "\nEnter Pet ID: ";
        cin >> pet_id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Animal Type: ";
        cin >> animal;
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Gender: ";
        cin >> gender;
    }

    void putdata() 
    {
        cout << "\n--- Pet Details ---" << endl;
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

    cout << "Enter details for Pet 1:";
    pet1.getdata();
    cout << "Enter details for Pet 2:";
    pet2.getdata();
    cout << "Enter details for Pet 3:";
    pet3.getdata();

    pet1.putdata();
    pet2.putdata();
    pet3.putdata();

    return 0;
}
