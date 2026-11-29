
#include <iostream>
#include <fstream>
using namespace std;

class Point {
private:
    double x, y, z;

public:
    void input() {
        cout << "Введіть координату X: ";
        cin >> x;

        cout << "Введіть координату Y: ";
        cin >> y;

        cout << "Введіть координату Z: ";
        cin >> z;
    }

    void display() {
        cout << "Координати точки: ";
        cout << "X = " << x << ", ";
        cout << "Y = " << y << ", ";
        cout << "Z = " << z << endl;
    }

    double getX() {
        return x;
    }

    double getY() {
        return y;
    }

    double getZ() {
        return z;
    }

    void saveToFile() {
        ofstream file("point.txt");

        if (file.is_open()) {
            file << x << " " << y << " " << z;
            file.close();
            cout << "Дані збережено у файл!\n";
        }
        else {
            cout << "Помилка відкриття файлу!\n";
        }
    }

    void loadFromFile() {
        ifstream file("point.txt");

        if (file.is_open()) {
            file >> x >> y >> z;
            file.close();
            cout << "Дані завантажено з файлу!\n";
        }
        else {
            cout << "Помилка відкриття файлу!\n";
        }
    }
};

int main() {
    Point point;

    point.input();

    cout << "\nВведені дані:\n";
    point.display();

    point.saveToFile();

    Point newPoint;
    newPoint.loadFromFile();

    cout << "\nДані з файлу:\n";
    newPoint.display();

    cout << "\nДоступ через аксесори:\n";
    cout << "X = " << newPoint.getX() << endl;
    cout << "Y = " << newPoint.getY() << endl;
    cout << "Z = " << newPoint.getZ() << endl;

    return 0;
}
