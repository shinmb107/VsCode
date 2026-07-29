//#include <iostream>
//#include <string>
//using namespace std;
//
//class Myclass {
//private:
//	int id;
//	char name[20];
//	int age;
//public:
//	Myclass(int , const char*, int); // 문자열을 안전하게 전달하기 위해서.
//									 // 함수 안에서 문자열이 변경되지 않도록 보호하기 위해서
//	Myclass() {};
//	void GetData();
//};
//
//Myclass::Myclass(int _id, const char* _name, int _age) {
//	id = _id;
//	strcpy_s(name, _name);
//	age = _age;
//}
//
//void Myclass::GetData() {
//	cout << "학번 :" << id << " 이름 :" << name << " 나이 :" << age << endl;
//}
//
//int main() {
//
//	Myclass h(1111, "신명빈", 28);
//	h.GetData();
//
//	Myclass m0; // 기본(디폴트) 생성자 호출
//
//	return 0;
//}
