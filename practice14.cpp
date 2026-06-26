#include <iostream>

using namespace std;

struct Point {
    double x;
    double y;
};

double calculateDistance(Point p1, Point p2) {
    double dx = p2.x - p1.x;
    double dy = p2.y - p1.y;
    double squaredDist = dx * dx + dy * dy;

    if (squaredDist == 0) return 0;

    double root = squaredDist / 2;
    for (int i = 0; i < 50; i++) {
        root = 0.5 * (root + squaredDist / root);
    }
    return root;
}

struct WashingMachine {
    char brand[30];
    char color[20];
    double width;
    double length;
    double height;
    int power;
    int spinSpeed;
    int maxTemperature;
};

struct Animal {
    char name[30];
    char type[30];
    char nickname[30];
};

bool mystrcmp(const char* s1, const char* s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) return false;
        i++;
    }
    return s1[i] == s2[i];
}

void fillAnimal(Animal& a) {
    cin >> a.name >> a.type >> a.nickname;
}

void printAnimal(Animal a) {
    cout << a.name << " " << a.type << " " << a.nickname << endl;
}

void makeSound(Animal a) {
    if (mystrcmp(a.type, "Dog") || mystrcmp(a.type, "dog")) {
        cout << "Woof! Woof!" << endl;
    }
    else if (mystrcmp(a.type, "Cat") || mystrcmp(a.type, "cat")) {
        cout << "Meow!" << endl;
    }
    else if (mystrcmp(a.type, "Cow") || mystrcmp(a.type, "cow")) {
        cout << "Moo!" << endl;
    }
    else {
        cout << "Unknown animal sound." << endl;
    }
}

int main() {
    //
    //WashingMachine wm = { "Samsung", "White", 60.0, 45.0, 85.0, 2000, 1200, 90 };

    //cout << wm.brand << " " << wm.color << endl;
    //cout << wm.width << "x" << wm.length << "x" << wm.height << endl;
    //cout << wm.power << "W, " << wm.spinSpeed << " rpm, " << wm.maxTemperature << "C" << endl;

    int signedNum = -10;
    unsigned int* unsignedPtr = (unsigned int*)&signedNum;

    cout << signedNum << endl;
    cout << *unsignedPtr << endl;

    signedNum = 2147483647;
    cout << signedNum << endl;
    cout << *unsignedPtr << endl;
}