
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string pib;
    string birthDate;
    string phone;
    string city;
    string country;
    string university;
    string universityCity;
    string universityCountry;
    string group;

public:
    void input() {
        cout << "Введіть ПІБ: ";
        getline(cin, pib);

        cout << "Введіть дату народження: ";
        getline(cin, birthDate);

        cout << "Введіть телефон: ";
        getline(cin, phone);

        cout << "Введіть місто: ";
        getline(cin, city);

        cout << "Введіть країну: ";
        getline(cin, country);

        cout << "Введіть назву навчального закладу: ";
        getline(cin, university);

        cout << "Введіть місто навчального закладу: ";
        getline(cin, universityCity);

        cout << "Введіть країну навчального закладу: ";
        getline(cin, universityCountry);

        cout << "Введіть номер групи: ";
        getline(cin, group);
    }

    void display() {
        cout << "\n--- Дані студента ---\n";
        cout << "ПІБ: " << pib << endl;
        cout << "Дата народження: " << birthDate << endl;
        cout << "Телефон: " << phone << endl;
        cout << "Місто: " << city << endl;
        cout << "Країна: " << country << endl;
        cout << "Навчальний заклад: " << university << endl;
        cout << "Місто закладу: " << universityCity << endl;
        cout << "Країна закладу: " << universityCountry << endl;
        cout << "Група: " << group << endl;
    }

    string getPib() {
        return pib;
    }

    string getPhone() {
        return phone;
    }

    string getGroup() {
        return group;
    }
};

int main() {
    Student student;

    student.input();
    student.display();

    cout << "\nДоступ через аксесор:\n";
    cout << "ПІБ: " << student.getPib() << endl;
    cout << "Телефон: " << student.getPhone() << endl;
    cout << "Група: " << student.getGroup() << endl;

    return 0;
}
