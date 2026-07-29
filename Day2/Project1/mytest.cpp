#include <iostream>
#include <cstring>
using namespace std;

class Myclass {
private:
    int id;
    char name[20];
    int age;

public:
    Myclass(int, const char*, int);
    void SetData();
    void GetData();
};

Myclass::Myclass(int _id, const char* _name, int _age) {
    id = _id;
    strcpy_s(name, _name);
    age = _age;
}

void Myclass::SetData() {
    cout << "학번 입력 : ";
    cin >> id;

    cout << "이름 입력 : ";
    cin >> name;

    cout << "나이 입력 : ";
    cin >> age;
}

void Myclass::GetData() {
    cout << "학번 : " << id << endl;
    cout << "이름 : " << name << endl;
    cout << "나이 : " << age << endl;
}

int main() {
    Myclass h();
    h.GetData();
    h.SetData();
    h.GetData();

    return 0;
}