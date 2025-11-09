#include <iostream>
#include <math.h>
#include <string>
#include <vector>
using namespace std;

class Vehicle {
protected:
    string name;
    unsigned max_speed;
    unsigned date;
public:
    Vehicle(string name, unsigned max_speed, unsigned date) {
        this->max_speed = max_speed;
        this->date = date;
    }
    string get_name() {
        return name;
    }
    unsigned get_max_speed() {
        return max_speed;
    }
    void set_max_speed(unsigned max_speed) {
        this->max_speed = max_speed;
    }

    unsigned get_date() {
        return date;
    }
    void set_date(unsigned date) {
        this->date = date;
    }

    virtual void print() {
        cout << name << "\n";
    }
};

class Car : public Vehicle {
    string color;
public:
    Car(string name, unsigned max_speed, unsigned date, string color) : Vehicle(name, max_speed, date) {
        this->color = color;
    }
    string get_color() {
        return color;
    }
    void set_color(string color) {
        this->color = color;
    }

    void print() override {
        cout << "Car: " << name << ", Color: " << color << endl;
    }
};

class Bicycle : public Vehicle {
    unsigned price;
public:
    Bicycle(string name, unsigned max_speed, unsigned date, unsigned price) : Vehicle(name, max_speed, date) {
        this->price = price;
    }
    unsigned get_price() {
        return price;
    }
    void set_price(unsigned price) {
        this->price = price;
    }

    void print() override {
        cout << "Bicycle: " << name << ", Price: " << price << endl;
    }
};

class Lorry : public Vehicle {
    unsigned volume;
public:
    Lorry(string name, unsigned max_speed, unsigned date, unsigned volume) : Vehicle(name, max_speed, date) {
        this->volume = volume;
    }
    unsigned get_volume() {
        return volume;
    }
    void set_volume(unsigned volume) {
        this->volume = volume;
    }

    void print() override {
        cout << "Lorry: " << name << ", Volume: " << volume << endl;
    }
};

class Garage {
    string name;
    vector<Vehicle*> garage;
    unsigned count{ 0 };
public:
    Garage(string name) {
        this->name = name;
    }
    void add(Vehicle* new_vin) {
        garage.push_back(new_vin);
        count++;
    }

    void print() {
        cout << "Колекция " << name << ":\n";
        for (int i{ 0 }; i < count; i++) {
            garage[i]->print();
        }
    }
};


int main() {
    setlocale(LC_ALL, "Russian");
    Car c2("Heler", 205, 2025, "Red");
    cout << c2.get_name();
    Car* c1 = new Car("Delor", 123, 2023, "Black");
    Bicycle* b1 = new Bicycle("Flor", 12, 2025, 1200);
    Garage g1("Qwerty");
    g1.add(b1);
    g1.add(c1);
    g1.print();

    delete c1;
    delete b1;
}