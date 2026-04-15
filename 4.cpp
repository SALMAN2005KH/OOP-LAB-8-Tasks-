#include <iostream>
using namespace std;

class Traffic {
private:
    int cars;

public:
    Traffic(int c = 0) {
        cars = c;
    }

    Traffic operator+(Traffic t) {
        return Traffic(cars + t.cars);
    }

    Traffic operator-(Traffic t) {
        return Traffic(cars - t.cars);
    }

    Traffic operator*(Traffic t) {
        return Traffic(cars * t.cars);
    }

    bool operator==(Traffic t) {
        return cars == t.cars;
    }

    void show() {
        cout << cars;
    }
};

int main() {
    Traffic road1(50), road2(20);
    Traffic total = road1 + road2;

    Traffic leaving(15);
    Traffic remaining = total - leaving;

    Traffic time(5), mult(2);
    Traffic delay = time * mult;

    Traffic jam1(100), jam2(100);

    cout << "Total Traffic : "; total.show(); cout << endl;
    cout << "Remaining Traffic : "; remaining.show(); cout << endl;
    cout << "Delay Time : "; delay.show(); cout << endl;

    cout << "Status : ";
    if (jam1 == jam2)
        { cout << "Gridlock"; }
    else
        { cout << "Normal"; }

    return 0;
}