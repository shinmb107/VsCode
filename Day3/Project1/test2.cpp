//#include <iostream>
//using namespace std;
//
//class Engine {
//public:
//	Engine(int hp) {
//		cout << hp << "마력의 엔진 생성" << endl;
//	}
//};
//
//class Car {
//private:
//	Engine engine;  // Car 클래스의 멤버로 Engine 객체를 포함
//
//public:
//	Car() : engine(200) {  // Car 생성자에서 Engine 생성
//		cout << "자동차 생성" << endl;
//	}
//};
//
//int main() {
//	Car c;  // Car 객체 생성, 이때 Engine 객체도 생성됨
//
//
//	return 0;
//}