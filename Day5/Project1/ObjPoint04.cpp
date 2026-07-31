//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Base {
//public:
//	void show() {
//		cout << "Base class" << endl;
//	}
//};
//
//class Derived : public Base {
//public:
//	void show() {
//		cout << "Derived class" << endl;
//	}
//};
//
//
//void main() {
//	Base* ptr1 = nullptr;			// 부모타입의 객체 포인트 선언
//	Derived obj;
//	ptr1 = &obj;					// 업캐스팅
//	ptr1->show();
//
//	Derived* ptr2 = nullptr;		// 자식타입의 객체 포인트 선언
//	ptr2->show();
//	
//	Base obj2;
//	//ptr2 = &obj2;	// 자식은 부모를 가르킬수 없음
//	ptr2 = (Derived*)&obj2;			// 다운캐스팅, 형변환으로 자식이 자식을 가르킴)
//	ptr2->show();
//}