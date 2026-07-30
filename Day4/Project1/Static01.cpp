//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class StaticTest {
//public:						// private: 사용시 main에서 "static_a = 30" 처람 값 변경 불가 
//	static int static_a;	// static_a 객체를 공유
//	int b;
//	StaticTest();
//	void print();
//};
//
//StaticTest::StaticTest() {	// StaticTest:: -> 해당 클래스에 속한 함수(생성자)
//	b = 10;
//}
//
//int StaticTest::static_a = 10;		// static 초기화
// 
//void StaticTest::print() {
//	cout << "a : " << static_a << "b : " << b << endl;
//}
//
//int main() {
//	StaticTest s1, s2;
//	s1.print();
//	s2.print();
//
//	s1.static_a = 30;	// 객체를 통한 값 변경
//	s1.print();
//
//	StaticTest::static_a = 50;	// static는 클래스 멥버 ( 클래스 이름으로 접근 가능 = 클래스 멤버)
//	s1.print();
//	s2.print();
//
//	return 0;
//}