#include <iostream>
using namespace std;

class Pet {
    string name;
    string animal;
    int age;

public:
    Pet(string n, string a, int ag) {
        name = n;
        animal = a;
        age = ag;
    }

    void display() {
        cout << "Pet Name: " << name << endl;
        cout << "Animal Type: " << animal << endl;
        cout << "Age: " << age << " years" << endl;
    }

    void operator++() {
        age++;
    }

    void operator--() {
        if (age > 0) age--;
    }
};

int main() {
    Pet p1("Bella", "Dog", 3);

    cout << "Before operator overloading:" << endl;
    p1.display();

    ++p1;
    cout << "\nAfter ++p1 (age incremented):" << endl;
    p1.display();

    --p1;
    cout << "\nAfter --p1 (age decremented):" << endl;
    p1.display();

    return 0;
}
