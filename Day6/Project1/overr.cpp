//// 연산자 오버로딩 : 멤버함수 연산자 오버로딩 / 전역 연산자 오버로딩
//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Point {
//private:
//	int x, y;
//public:
//	Point(int a, int b) : x(a), y(b) {
//		cout << "Point constructor called." << endl;
//	}
//	void showPoint() {
//		cout << "Point : (x : " << x << ", y : " << y << ")" << endl;
//	}
//
//	// 멤버함수 연산자 오버로딩(operator+ -> 함수이름)
//	// 연산자 오버로딩은 멤버함수로 정의할 때 매개변수 1개만 필요 (this 포인터가 이미 존재하기 때문)
//	Point operator+(const Point& other) {		
//		return Point(x + other.x, y + other.y);
//	}
//};
//
//int main() {
//	Point p1(10, 20);
//	Point p2(20, 30);
//	p1.showPoint();
//	p2.showPoint();
//
//	Point p3 = p1.operator+(p2);	// 위에 연산자 오버로딩이 정의되지 않으면 컴파일 에러
//	p3.showPoint();
//
//	Point p4 = p1 + p3;	// 연산자 오버로딩을 사용한 경우
//	p4.showPoint();
//
//	return 0;
//}