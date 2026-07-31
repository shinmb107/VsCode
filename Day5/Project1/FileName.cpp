//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Human {
//private:
//	char name[20];
//	int age;
//
//public:
//	Human(const char*, int);
//	void getData();
//};
//
//Human::Human(const char* name, int age) {
//	cout << "부모 생성자 호출" << endl;
//	strcpy(this->name, name);
//	this->age = age;
//}
//
//void Human::getData() {
//	cout << "이름" << name << "나이" << age << endl;
//}
//
//
//class Student : public Human {
//private:
//	int stID;
//public:
//	Student(const char*, int, int);
//	void print();
//};
//
//Student::Student(const char* aname, int aage, int astID) : Human(aname, aage), stID(astID) {
//	cout << "자식 생성자 호출" << endl;
//}
//
//void Student::print() {
//	//cout << "이름" << name << "나이" << age << endl;	// 영역에 접근 불가
//	cout << "학번" << stID << endl;
//}
//
//int main() {
//	Human m("홍길동", 100);
//	m.getData();
//
//	Student s("임꺽정", 50, 202607);	// 자식 클래스라 부모 클래스에 접근가능
//	s.print();
//	return 0;
//}