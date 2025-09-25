#include <iostream>
using namespace std;

class Pet {
    int pet_id;
    string name;
    string animal;
    int age;
    string gender;
    static int petCount;   // shared among all pets

public:
    // Constructors
    Pet() {
        pet_id = 0;
        name = "Unknown";
        animal = "Not Specified";
        age = 0;
        gender = "Unknown";
        petCount++;
        cout << "Default constructor called\n";
    }

    Pet(int id, string n, string a, int ag, string g) {
        pet_id = id;
        name = n;
        animal = a;
        age = ag;
        gender = g;
        petCount++;
        cout << "Parameterized constructor called\n";
    }

    // Show details
    void showPet() const {
        cout << "\n--- Pet Details ---\n";
        cout << "ID: " << pet_id << "\nName: " << name
             << "\nAnimal: " << animal << "\nAge: " << age
             << "\nGender: " << gender << endl;
    }

    // Getter for animal
    string getAnimal() const {
        return animal;
    }

    // ---------- Default Argument Function (inside class) ----------
    void feedPet(string food, int times = 1) {
        cout << name << " the " << animal
             << " is being fed " << food << " " << times << " time(s).\n";
    }

    // Static function
    static void showCount() {
        cout << "\nTotal Pets created = " << petCount << endl;
    }

    // Friend function declaration
    friend void changeName(Pet &p, string newName);
};

// Define static member
int Pet::petCount = 0;

// ---------- Friend Function Definition ----------
void changeName(Pet &p, string newName) {
    cout << "Changing name of Pet ID " << p.pet_id << " from " << p.name
         << " to " << newName << endl;
    p.name = newName;
}

// ---------- Function Overloading ----------
void play(Pet &p, string toy) {
    cout << p.getAnimal() << " is playing with " << toy << endl;
}
void play(Pet &p, int minutes) {
    cout << p.getAnimal() << " is playing for " << minutes << " minutes" << endl;
}

// ---------- MAIN PROGRAM ----------
int main() {
    int choice;
    Pet pet1(101, "Bella", "Dog", 3, "Female");
    Pet pet2(102, "Max", "Cat", 2, "Male");

    do {
        cout << "\n==== PET MENU ====\n";
        cout << "1. Display Pets\n";
        cout << "2. Default Arguments (Feed Pet)\n";
        cout << "3. Friend Function (Change Name)\n";
        cout << "4. Constructors (Create Pet)\n";
        cout << "5. Static Function (Pet Count)\n";
        cout << "6. Function Overloading (Play)\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
        case 1:
            pet1.showPet();
            pet2.showPet();
            break;

        case 2:
            pet1.feedPet("Biscuits");   // default times = 1
            pet2.feedPet("Milk", 2);    // user-defined times
            break;

        case 3:
            pet1.showPet();
            changeName(pet1, "Luna");
            pet1.showPet();
            break;

        case 4: {
            Pet pet3;
            Pet pet4(103, "Rocky", "Rabbit", 1, "Male");
            pet3.showPet();
            pet4.showPet();
            break;
        }

        case 5:
            Pet::showCount();
            break;

        case 6:
            play(pet1, "Ball");
            play(pet2, 15);
            break;

        case 7:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while(choice != 7);

    return 0;
}
