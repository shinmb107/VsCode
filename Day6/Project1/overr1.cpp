//// 연산자 오버로딩 : 멤버함수 연산자 오버로딩 / 전역 연산자 오버로딩
//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Point {
//private:
//	int x, y;
//public:
//	Point(int a = 0, int b = 0) : x(a), y(b) {
//	}
//
//	Point operator+(const Point& other) {
//		return Point(x + other.x, y + other.y);
//	}
//
//	//Point addPoint(const Point& other) {
//	//	return Point(x + other.x, y + other.y);
//	//}
//
//	//Point addPoint(const Point& other) {
//	//	x += other.x;
//	//	y += other.y;
//	//	return Point(x, y);
//	//}
//
//	Point& addPoint(const Point& other) {
//		x += other.x;
//		y += other.y;
//		return *this;
//	}
//
//	void showPoint() const {
//		cout << "Point : (x : " << x << ", y : " << y << ")" << endl;
//	}
//};
//
//int main() {
//
//	Point p1(10, 20);
//	Point p2(20, 30);
//
//	Point p3;
//	p3 = p1.addPoint(p2);	// 대입 연산자 호출
//	p3.showPoint();
//
//	const Point& p4 = p1.operator+(p2);
//	p4.showPoint();
//
//	const Point& p5 = p1.operator+(100);
//	p5.showPoint();
//
//	return 0;
//}
