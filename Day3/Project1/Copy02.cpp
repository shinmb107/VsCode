//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Person {
//private:
//	char name[20];
//	int age;
//
//public:
//	Person(const char* name, int age) {		// 생성자
//		cout << " 생성자 호출" << endl;
//		strcpy(this->name, name);
//		this->age = age;
//	}
//
//	Person(const Person& other) {			// 복사 생성자
//		cout << " 복사 생성자 호출" << endl;
//		strcpy(this->name, other.name);
//		this->age = other.age;
//	}
//
//	void ViewPerson() {
//		printf("이름 : %s,  나이 : %d\n", this->name, this->age);
//	}
//};
//
//int main() {
//	Person p = ("홍길동", 100);
//	p.ViewPerson();
//
//	Person copyp = p;
//	copyp.ViewPerson();
//	
//	Person copy2p = { p } ;
//	copy2p.ViewPerson();
//
//	return 0;
//}