#include <iostream>
#include <string>
using namespace std;

//TASK 1
struct WashingMachine {
    string brand;
    string color;
    double width;
    double length;
    double height;
    int power;
    int spinSpeed;
    int heatTemp;
};

void printWashingMachine(WashingMachine w) {
    cout << "\nWashing Machine:\n";
    cout << "Brand: " << w.brand << "\n";
    cout << "Color: " << w.color << "\n";
    cout << "Size: " << w.width << "x" << w.length << "x" << w.height << "\n";
    cout << "Power: " << w.power << "\n";
    cout << "Spin Speed: " << w.spinSpeed << "\n";
    cout << "Heat Temp: " << w.heatTemp << "\n";
}

//TASK 2
struct Iron {
    string brand;
    string model;
    string color;
    int minTemp;
    int maxTemp;
    bool steam;
    int power;
};

void printIron(Iron i) {
    cout << "\nIron:\n";
    cout << "Brand: " << i.brand << "\n";
    cout << "Model: " << i.model << "\n";
    cout << "Color: " << i.color << "\n";
    cout << "Temp Range: " << i.minTemp << "-" << i.maxTemp << "\n";
    cout << "Steam: " << (i.steam ? "Yes" : "No") << "\n";
    cout << "Power: " << i.power << "\n";
}

//  TASK 3

struct Boiler {
    string brand;
    string color;
    int power;
    double volume;
    int heatTemp;
};

void printBoiler(Boiler b) {
    cout << "\nBoiler:\n";
    cout << "Brand: " << b.brand << "\n";
    cout << "Color: " << b.color << "\n";
    cout << "Power: " << b.power << "\n";
    cout << "Volume: " << b.volume << "\n";
    cout << "Heat Temp: " << b.heatTemp << "\n";
}

//  TASK 4 
struct Animal {
    string name;
    string className;
    string nickname;
};

void fillAnimal(Animal& a) {
    cout << "Enter name: ";
    getline(cin, a.name);
    cout << "Enter class: ";
    getline(cin, a.className);
    cout << "Enter nickname: ";
    getline(cin, a.nickname);
}

void printAnimal(Animal a) {
    cout << "\nAnimal:\n";
    cout << "Name: " << a.name << "\n";
    cout << "Class: " << a.className << "\n";
    cout << "Nickname: " << a.nickname << "\n";
}

void animalSound(Animal a) {
    if (a.className == "Dog") cout << a.nickname << ": Woof!\n";
    else if (a.className == "Cat") cout << a.nickname << ": Meow!\n";
    else cout << a.nickname << ": Sound...\n";
}


// Task 1
union IntBytes {
    int number;
    unsigned char bytes[4];
};

void printBytes(IntBytes x) {
    cout << "\nBytes: ";
    for (int i = 0; i < 4; i++) cout << (int)x.bytes[i] << " ";
    cout << "\n";
}

// Task 2
union SignedUnsigned {
    int s;
    unsigned int u;
};

// Task 3
union IntBits {
    int number;
    bool bits[32];
};

int countZeroBytes(IntBits b) {
    int count = 0;
    for (int i = 0; i < 4; i++) {
        bool allZero = true;
        for (int j = 0; j < 8; j++) {
            if (b.bits[i * 8 + j] == true) allZero = false;
        }
        if (allZero) count++;
    }
    return count;
}


int main() {

    WashingMachine w = { "Samsung", "White", 60, 55, 85, 2000, 1400, 90 };
    printWashingMachine(w);

    Iron iron = { "Philips", "X100", "Blue", 100, 250, true, 2000 };
    printIron(iron);

    Boiler b = { "Ariston", "Silver", 1800, 50.0, 75 };
    printBoiler(b);

    Animal a;
    cout << "\nEnter animal data:\n";
    cin.ignore();
    fillAnimal(a);
    printAnimal(a);
    animalSound(a);

    IntBytes ib;
    cout << "\nEnter integer: ";
    cin >> ib.number;
    printBytes(ib);

    SignedUnsigned su;
    cout << "\nEnter signed int: ";
    cin >> su.s;
    cout << "Signed: " << su.s << "  Unsigned: " << su.u << "\n";

    IntBits bits;
    cout << "\nEnter number for bits: ";
    cin >> bits.number;
    cout << "Zero bytes: " << countZeroBytes(bits) << "\n";

    return 0;
}