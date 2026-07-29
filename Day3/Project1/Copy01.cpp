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
//	Person(const char* name, int age) {
//		cout << " constrctor" << endl;
//		strcpy(this->name, name);
//		this->age = age;
//	}
//
//	void ViewPerson() {
//		cout << "name" << this->name << "나이" << this->age << endl;
//	}
//};
//
//int main() {
//	Person p("홍길동", 28);		// 생성자 호출
//	p.ViewPerson();
//
//	Person p1 = p;				// 복사 생성자 호출
//	p1.ViewPerson();
//
//	Person p2 = p1;				// 복사의 복사 생성자 호출
//	p2.ViewPerson();
//
//	return 0;
//}
//
//// 디폴트로 제공되는 함수 : 디폴트 생성자, 디폴트 복사 생성자, 디폴트 복사생성자, 소멸자